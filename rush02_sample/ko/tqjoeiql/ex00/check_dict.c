











#include <stdlib.h>
#include <unistd.h>

#include "rush02.h"

int		check_key(char *str)
{
	int		i;
	int		j;

	i = 0;
	j = 0;
	while (str[i] != ' ' && str[i] != ':' && str[i] != '\0')
	{
		if ('0' <= str[i] && str[i] <= '9')
			j++;
		i++;
	}
	if (j <= 0 || i != j)
		return (-1);
	while (str[i] != ':' && str[i] != '\0')
	{
		if (str[i] != ' ')
			return (-1);
		i++;
	}
	if (str[i] == '\0')
		return (-1);
	return (0);
}

int		check_value(char *str)
{
	int		i;
	int		j;
	int		k;

	i = 0;
	j = 0;
	k = 0;
	while (str[i] != ':' && str[i] != '\0')
		i++;
	while (str[i] != ' ' && str[i] != '\0')
		i++;
	j = 0;
	while (str[i] != '\0')
	{
		if (str[i] >= ' ' && str[i] <= '~')
			k++;
		i++;
		j++;
	}
	if (k < 0 || j != k)
	{
		DICT_ERROR;
		return (-1);
	}
	return (0);
}

char	*check_format(char *str)
{
	int		i;
	int		ret;
	char	**dict;

	i = 0;
	ret = 0;
	dict = ft_split(str, "\n");
	while (dict[i] != NULL)
	{
		if (str[0] != '\0')
		{
			if (check_key(dict[i]) == -1 || check_value(dict[i]) == -1)
				ret++;
		}
		free(dict[i]);
		i++;
	}
	free(dict);
	if (ret > 0)
	{
		DICT_ERROR;
		free(str);
		return (NULL);
	}
	return (str);
}
