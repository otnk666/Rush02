











#include <stdlib.h>
#include <unistd.h>

#include "rush02.h"

char	*parse_key(char *str)
{
	char	*ret;
	int		i;
	int		j;

	i = 0;
	j = 0;
	ret = NULL;
	if (str != NULL)
	{
		while (str[j] != '\n' && str[j] != ' ' && str[j] != ':')
			j++;
		ret = malloc(sizeof(char*) * j - i + 1);
		ret = ft_strncpy(ret, str, i, j - 1);
	}
	while (i < j)
	{
		if ('0' > str[i] || str[i] > '9')
		{
			DICT_ERROR;
			ret = NULL;
		}
		i++;
	}
	return (ret);
}

char	*parse_value(char *str)
{
	char	*ret;
	int		i;
	int		j;

	i = 0;
	j = 0;
	while (str[j] != '\0' && str[j] != '\n' && str[j] != ':')
		j++;
	j++;
	while (str[j] != '\0' && str[j] != '\n' && str[j] == ' ')
		j++;
	i = j;
	while (str[j] != '\0' && str[j] != '\n' && str[j] >= ' ' && '~' >= str[j])
		j++;
	ret = malloc(sizeof(char*) * j - i + 1);
	ret = ft_strncpy(ret, str, i, j - 1);
	return (ret);
}

int		is_initial_num_key(char *str)
{
	int i;

	i = 0;
	while (str[i] != '\0')
		i++;
	if (i == 1)
		return (str[0] - '0');
	if (i == 2)
	{
		if (str[0] == '1')
			return (10 + str[1] - '0');
		else if (str[1] == '0')
			return (18 + str[0] - '0');
		else
			return (-1);
	}
	if (i == 3)
	{
		if (str[0] == '1' && str[1] == '0' && str[2] == '0')
			return (28);
		else
			return (-1);
	}
	return (-1);
}

int		is_initial_digit_key(char *str)
{
	int i;
	int zero;

	i = 0;
	while (str[i] != '\0')
		i++;
	if (i < 4)
		return (-1);
	i = 0;
	zero = 0;
	if (str[0] == '1')
	{
		i++;
		while (str[i] == '0')
		{
			zero++;
			i++;
		}
		if ((zero % 3 == 0) && (zero / 3 <= 12))
		{
			return (zero / 3);
		}
	}
	return (-1);
}

void	make_dict(char **dict, char *str, int dict_type)
{
	int		i;
	int		key_index;
	char	**all_dict;
	char	*key;

	all_dict = ft_split(str, "\n");
	i = 0;
	while (all_dict[i] != NULL)
	{
		key = parse_key(all_dict[i]);
		if (key != NULL)
		{
			if (dict_type == 1)
				key_index = is_initial_num_key(key);
			else
				key_index = is_initial_digit_key(key);
			if (key_index != -1)
				dict[key_index] = parse_value(all_dict[i]);
		}
		free(all_dict[i]);
		free(key);
		i++;
	}
	free(all_dict);
}
