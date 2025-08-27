











#include "rush02.h"

int				array_len(char *arr)
{
	int i;

	i = 0;
	while (arr[i] != '\0')
	{
		++i;
	}
	return (i);
}

char			*remove_newline_colon(char *dict_without_space)
{
	int counter;
	int i;

	i = 0;
	counter = array_len(dict_without_space);
	while (i < counter)
	{
		if (dict_without_space[i] == '\n' || dict_without_space[i] == ':')
			dict_without_space[i] = '\0';
		++i;
	}
	dict_without_space[i] = '\0';
	return (dict_without_space);
}

char			*remove_space_newline(char *dict_array)
{
	char	*dict_array_only_words;
	char	*dict_without_space;
	int		i;
	int		j;
	int		len;

	i = 0;
	j = 0;
	len = array_len(dict_array) + 1;
	if (!(dict_without_space = (char *)malloc(sizeof(char) * len)))
		return (NULL);
	while (dict_array[i] != '\0')
	{
		if (dict_array[i] == ' ')
		{
			++i;
			continue;
		}
		dict_without_space[j] = dict_array[i];
		++j;
		++i;
	}
	dict_array_only_words = remove_newline_colon(dict_without_space);
	return (dict_array_only_words);
}

char			*make_dict_array(char *argv)
{
	int		fd;
	int		rc;
	char	buff[1];
	char	*dict_array;
	int		count;

	count = 0;
	fd = open(argv, O_RDONLY);
	while ((rc = read(fd, buff, 1)) > 0)
	{
		++count;
	}
	if (!(dict_array = (char *)malloc(sizeof(char) * (count + 1))))
		return (0);
	close(fd);
	fd = open(argv, O_RDONLY);
	rc = read(fd, dict_array, count);
	dict_array[rc] = '\0';
	return (dict_array);
}

struct s_dict	*make_dictionary(char *argv)
{
	char	*dict_array;
	char	*dict_only;
	t_dict	*dictionary;
	int		num_of_term;

	dict_array = make_dict_array(argv);
	num_of_term = count_term(dict_array);
	dict_only = remove_space_newline(dict_array);
	dictionary = array_to_struct(num_of_term, dict_only);
	return (dictionary);
}
