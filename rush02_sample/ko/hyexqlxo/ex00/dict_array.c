











#include "rush02.h"

int		count_array(char *array)
{
	int count;

	count = 0;
	while (array[count] != '\0')
		++count;
	return (count);
}

char	*make_argv_array(char *argv)
{
	int		fd;
	int		rc;
	int		count;
	char	buff[2];
	char	*dict_array;

	count = 0;
	rc = 1;
	fd = open(argv, O_RDONLY);
	while (rc > 0)
	{
		rc = read(fd, buff, 1);
		++count;
	}
	dict_array = malloc(sizeof(char) * (count + 1));
	close(fd);
	fd = open(argv, O_RDONLY);
	rc = read(fd, dict_array, count);
	dict_array[rc] = '\0';
	return (dict_array);
}

char	*rm_space(char *dict_array)
{
	int		i;
	int		j;
	int		size;
	char	*dict_only_word;

	i = 0;
	j = 0;
	size = count_array(dict_array);
	if (!(dict_only_word = malloc(sizeof(char) * (size + 1))))
		return (NULL);
	while (dict_array[j] != '\0')
	{
		if (dict_array[j] == ' ')
		{
			++j;
			continue;
		}
		dict_only_word[i] = dict_array[j];
		++i;
		++j;
	}
	dict_only_word[i] = '\0';
	return (dict_only_word);
}

void	change_to_null(char *dict_array)
{
	int i;
	int size;

	i = 0;
	size = count_array(dict_array);
	while (i < size)
	{
		if (dict_array[i] == ':' || dict_array[i] == '\n')
			dict_array[i] = '\0';
		++i;
	}
}
