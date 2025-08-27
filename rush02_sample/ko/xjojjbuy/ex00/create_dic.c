











#include "header.h"

int				ft_get_file(char *filename)
{
	int		fd;
	char	buf;
	int		text_length;

	text_length = 0;
	fd = open(filename, O_RDONLY);
	if (fd < 0)
	{
		ft_putstr("Dict Error\n");
		return (fd);
	}
	while (read(fd, &buf, 1))
		text_length++;
	close(fd);
	return (text_length);
}

void			ft_read(char *filename, char *raw_text)
{
	int		fd;
	char	buf;
	int		i;

	i = 0;
	fd = open(filename, O_RDONLY);
	while (read(fd, &buf, 1))
	{
		raw_text[i] = buf;
		i++;
	}
	close(fd);
	raw_text[i] = '\0';
}

t_dict_data		*set_key_value_to_struct(char **split_text, int line_count)
{
	int			i;
	t_dict_data	*dict;

	i = 0;
	dict = (t_dict_data *)malloc(sizeof(t_dict_data) * line_count + 1);
	while (i < line_count)
	{
		set_key_value(dict[i].key, dict[i].value, split_text[i]);
		i++;
	}
	return (dict);
}

int				count_line(char **split_text)
{
	int	length;

	length = 0;
	while (split_text[length])
		length++;
	return (length);
}

int				create_dic(char *filename)
{
	char		*raw_text;
	int			line_count;
	char		**split_text;
	t_dict_data	*dictionary;
	char		*file;

	if (*filename == '\0')
		file = "numbers.dict";
	else
		file = filename;
	if (ft_get_file(file) < 0)
		return (-1);
	raw_text = malloc(sizeof(char) * (ft_get_file(file) + 1));
	ft_read(file, raw_text);
	split_text = ft_split(raw_text, '\n');
	free(raw_text);
	line_count = count_line(split_text);
	dictionary = set_key_value_to_struct(split_text, line_count);
	set_value_to_array(dictionary, line_count);
	free(dictionary);
	return (0);
}
