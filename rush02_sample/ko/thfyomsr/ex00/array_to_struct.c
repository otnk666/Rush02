











#include "rush02.h"

int				count_term(char *arr)
{
	int i;
	int count;

	i = 0;
	count = 0;
	while (arr[i] != '\0')
	{
		if (arr[i] == ':')
			++count;
		++i;
	}
	return (count);
}

void			custom_dictionary(t_dict *dictionary)
{
	int i;
	int len;

	i = 0;
	while (dictionary[i].digits != -1)
	{
		dictionary[i].start = dictionary[i].num[0];
		len = array_len(dictionary[i].num);
		dictionary[i].digits = len;
		++i;
	}
}

struct	s_dict	*array_to_struct(int count, char *dict_only_word)
{
	int		i;
	int		j;
	t_dict	*dictionary;

	i = 0;
	j = 0;
	if (!(dictionary = (t_dict *)malloc(sizeof(t_dict) * (count + 1))))
		return (NULL);
	while (i < count + 1)
	{
		dictionary[i].num = dict_only_word + j;
		while (dict_only_word[j] != '\0')
			++j;
		j += 1;
		dictionary[i].words = dict_only_word + j;
		while (dict_only_word[j] != '\0')
			++j;
		j += 1;
		++i;
	}
	dictionary[count].digits = -1;
	custom_dictionary(dictionary);
	return (dictionary);
}
