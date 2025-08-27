











#include "ft_rush.h"

int		dict_len(char *dictname)
{
	int		file;
	char	buffer;
	int		count;
	int		mode;

	mode = 0;
	count = 0;
	file = open(dictname, O_RDONLY);
	if (file < 0)
		return (0);
	while (read(file, &buffer, sizeof(buffer)))
	{
		mode = str_checker(buffer, mode);
		if (mode < 0)
			return (0);
		if (mode == 5)
		{
			mode = 0;
			count++;
		}
	}
	close(file);
	return (count);
}

int		malloc_sentence(char **sentence, char *filename)
{
	int		file;
	int		i;
	char	buffer;
	int		count;

	file = open(filename, O_RDONLY);
	if (file < 0)
		return (0);
	i = 0;
	count = 0;
	while (read(file, &buffer, sizeof(buffer)))
	{
		count++;
		if (buffer == '\n' && count != 1)
		{
			*(sentence + i) = (char *)malloc(sizeof(char) * (count + 1));
			i++;
			count = 0;
		}
		else if (buffer == '\n' && count == 1)
			count = 0;
	}
	*(sentence + i) = (char *)malloc(sizeof(char));
	close(file);
	return (1);
}

int		get_sentence(char **sentence, char *filename)
{
	int		file;
	int		i;
	int		j;
	char	buffer;

	i = 0;
	j = 0;
	file = open(filename, O_RDONLY);
	if (file < 0)
		return (0);
	while (read(file, &buffer, sizeof(buffer)))
	{
		if (buffer == '\n')
		{
			*(*(sentence + i) + j) = '\0';
			if (ft_strlen(sentence[i]) != 0)
				i++;
			j = -1;
		}
		else
			*(*(sentence + i) + j) = buffer;
		j++;
	}
	close(file);
	return (1);
}

void	set_data_struct(t_dict *dict, char **sentence, int length)
{
	int		i;
	char	**num;
	char	**data;

	i = 0;
	num = (char **)malloc(sizeof(char *) * length);
	data = (char **)malloc(sizeof(char *) * length);
	d_split(sentence, length, num, data);
	while (i < length)
	{
		dict[i].number = ft_strdup(num[i]);
		dict[i].data = ft_strdup(data[i]);
		dict[i].numlen = ft_strlen(num[i]);
		dict[i].datalen = ft_strlen(data[i]);
		free(num[i]);
		free(data[i]);
		i++;
	}
	free(num);
	free(data);
}

void	dict_data_input(t_dict *dict, char *filename, int length)
{
	char	**sentence;
	int		index;

	index = 0;
	sentence = (char **)malloc(sizeof(char *) * (length + 1));
	malloc_sentence(sentence, filename);
	get_sentence(sentence, filename);
	set_data_struct(dict, sentence, length);
	while (index < length)
	{
		free(*(sentence + index));
		index++;
	}
	free(sentence);
}
