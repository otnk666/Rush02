











#include "rush02.h"

int				count_colon(char *dict_array)
{
	int i;
	int count;

	i = 0;
	count = 0;
	while (dict_array[i] != '\0')
	{
		if (dict_array[i] == ':')
			++count;
		++i;
	}
	return (count);
}

void			custom_dict(t_dict *dictionary)
{
	int i;
	int digit;

	i = 0;
	while (dictionary[i].num != NULL)
	{
		digit = count_array(dictionary[i].num);
		dictionary[i].digit = digit;
		++i;
	}
}

void			put_strct(int colon, char *dict_only_word, t_dict *dict)
{
	int i;
	int j;

	i = 0;
	j = 0;
	while (i < colon)
	{
		dict[i].num = dict_only_word + j;
		while (dict_only_word[j] != '\0')
			++j;
		j += 1;
		dict[i].comment = dict_only_word + j;
		while (dict_only_word[j] != '\0')
			++j;
		j += 1;
		++i;
	}
}

struct	s_dict	*make_dict(int colon, char *dict_array)
{
	int		i;
	int		j;
	char	*dict_only_word;
	t_dict	*dictionary;

	i = 0;
	j = 0;
	dict_only_word = NULL;
	if (!(dictionary = (t_dict *)malloc(sizeof(t_dict) * (colon + 1))))
		return (NULL);
	dict_only_word = rm_space(dict_array);
	change_to_null(dict_only_word);
	put_strct(colon, dict_only_word, dictionary);
	dictionary[colon].num = NULL;
	custom_dict(dictionary);
	return (dictionary);
}
