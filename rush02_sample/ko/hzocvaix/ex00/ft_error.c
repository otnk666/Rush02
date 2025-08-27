











#include "ft.h"

int		ft_strcmp(char *s1, char *s2)
{
	int	flag;
	int	i;

	i = 0;
	while (s1[i] == s2[i])
	{
		i++;
		flag = 0;
		if (s1[i] == '\0')
			break ;
	}
	if (s1[i] != s2[i])
		return ((unsigned char*)s1 - (unsigned char*)s2);
	return (flag);
}

int		key_error(char **key)
{
	if (!('0' <= **key && **key <= '9'))
		return (1);
	while ('0' <= **key && **key <= '9')
		(*key)++;
	while (**key == ' ')
		(*key)++;
	if (**key == ':')
		return (0);
	return (1);
}

int		value_error(char **value)
{
	while (**value == ' ')
		(*value)++;
	if (**value < 32 || **value == 127)
		return (1);
	while (32 <= **value && **value <= 126)
		(*value)++;
	if (**value == '\n')
		return (0);
	return (1);
}

int		ft_format_error(char *str)
{
	while (*str != '\0')
	{
		if (key_error(&str))
			return (0);
		str++;
		if (value_error(&str))
			return (0);
		while (*str == '\n')
			str++;
	}
	return (1);
}

int		ft_contents_error(t_dict *dictionary)
{
	int		i;
	int		j;

	i = 0;
	while (dictionary[i].key != NULL)
	{
		j = i + 1;
		while (dictionary[j].key != NULL)
		{
			if (ft_strcmp(dictionary[i].key, dictionary[j].key) == 0)
				return (0);
			j++;
		}
		i++;
	}
	return (1);
}
