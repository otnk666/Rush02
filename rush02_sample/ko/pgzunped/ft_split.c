











#include "rs.h"

void	make_key_and_value(char *one_entry, char *key,
		char *value, int coron_index)
{
	int i;
	int j;

	i = 0;
	j = 0;
	while (i < coron_index)
	{
		key[i] = one_entry[i];
		i++;
	}
	key[i] = '\0';
	i = coron_index + 2;
	while (one_entry[i] && one_entry[i] != '\n')
	{
		value[j++] = one_entry[i++];
	}
	value[j] = '\0';
}

t_dict	*ft_split(char *one_entry)
{
	t_dict	*pdict;
	char	key[100];
	char	value[100];
	int		coron_index;

	coron_index = 0;
	pdict = (t_dict*)malloc(sizeof(t_dict));
	pdict->key = (char*)malloc(sizeof(char) * 256);
	pdict->value = (char*)malloc(sizeof(char) * 256);
	while (one_entry[coron_index])
	{
		if (coron_checker(one_entry[coron_index]))
			break ;
		coron_index++;
	}
	make_key_and_value(one_entry, key, value, coron_index);
	pdict->key = ft_strdup(key);
	pdict->value = ft_strdup(value);
	pdict->length = coron_index;
	return (pdict);
}
