











#include <unistd.h>
#include <stdlib.h>
#include <ft_lib.h>
#include <stdio.h>
#include <fcntl.h>

void				dict_read_line(t_dict_entry *entry,
									int fd, t_parse_check *status)
{
	char			buffer[1];
	char			*line;
	unsigned int	byte_read;
	unsigned int	total;

	total = 0;
	while ((byte_read = read(fd, buffer, 1)) > 0)
	{
		if (byte_read == (unsigned int)-1)
		{
			entry->str = 0;
			*status = failed;
			break ;
		}
		line = ft_extarr(line, buffer, total, total + byte_read);
		total += byte_read;
		if (buffer[0] == '\n')
		{
			*status = ft_convert_line(entry, line, total);
			byte_read = (unsigned int)-2;
			break ;
		}
	}
	if (byte_read == 0)
		*status = reached_eof;
}

char				*dict_clean_line(char *str)
{
	int		size;
	char	**split;

	split = ft_split_space(str);
	free(str);
	size = 0;
	while (split[size])
		size++;
	return (ft_strjoin(size, split, " "));
}

int					dict_count_line(char *path)
{
	int				fd;
	int				count;
	t_dict_entry	*entry;
	t_parse_check	status;

	fd = open(path, O_RDONLY);
	if (fd < 0)
		return (ERROR);
	count = 0;
	while (true)
	{
		status = parsing_ok;
		if (!(entry = malloc(sizeof(t_dict_entry))))
			return (ERROR);
		dict_read_line(entry, fd, &status);
		if (status == failed)
			return (ERROR);
		if (status == parsing_ok)
			count++;
		if (entry->str == 0 || status == reached_eof)
			break ;
		free(entry);
	}
	close(fd);
	return (count);
}

t_boolean			dict_load_line(char *path, int size, t_dict *dict)
{
	int				fd;
	int				index;
	t_dict_entry	*entry;
	t_parse_check	status;

	fd = open(path, O_RDONLY);
	if (fd < 0)
		return (false);
	index = 0;
	while (index < size)
	{
		status = parsing_ok;
		entry = &dict->entries[index];
		dict_read_line(entry, fd, &status);
		if (status == failed)
			return (false);
		if (status == parsing_ok)
			index++;
		if ((entry->str == 0 || status == reached_eof) && status != empty_line)
			break ;
	}
	close(fd);
	return (true);
}
