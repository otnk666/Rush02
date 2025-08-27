











#include <stdlib.h>
#include "ft_strstr.h"
#include "t_dict.h"

#include <stdio.h>

int		char_is_printable(char c)
{
	if (c >= 32 && c <= 126)
	{
		return (1);
	}
	return (0);
}

int		char_is_numeric(char c)
{
	if (c >= '0' && c <= '9')
	{
		return (1);
	}
	return (0);
}

char	*get_key(char *line)
{
	int		i;
	int		j;
	char	*key;

	key = line;
	i = 0;
	while (key[i] != ' ' && key[i] != ':')
	{
		if (!char_is_numeric(key[i]))
			return (NULL);
		i++;
	}
	j = i;
	while (key[j] != ':')
	{
		if (key[j] != ' ')
			return (NULL);
		j++;
	}
	key = (char *)malloc(sizeof(char) * (i + 1));
	key[0] = '\0';
	ft_strlcat(key, line, i + 1);
	return (key);
}

char	*get_value(char *line)
{
	int		i;
	char	*tmp;
	char	*value;

	i = 0;
	tmp = ft_strstr(line, ":");
	if (tmp == NULL)
		return (NULL);
	tmp++;
	while (*tmp == ' ')
		tmp++;
	i = 0;
	while (tmp[i])
	{
		if (!char_is_printable(tmp[i]))
			return (NULL);
		i++;
	}
	value = (char *)malloc(sizeof(char) * (i + 1));
	ft_strlcat(value, tmp, i + 1);
	return (value);
}

void	get_dict(char *line, t_dict *dict)
{
	dict->key = get_key(line);
	dict->value = get_value(line);
}
