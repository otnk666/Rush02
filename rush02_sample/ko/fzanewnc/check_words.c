











#include "rush02.h"

char	*ft_strstr(char *str, char *to_find)
{
	int i;
	int j;

	if (*str == '\0')
		return (0);
	if (*to_find == '\0')
		return (str);
	i = 0;
	while (str[i])
	{
		j = 0;
		while (str[i + j] == to_find[j] && to_find[j] != '\0')
		{
			if (to_find[j + 1] == '\0' &&
				(str[i + j + 1] == ':' || str[i + j + 1] == ' '))
				return (&str[i]);
			j++;
		}
		i++;
	}
	return (ft_strstr(str + strlen(to_find), to_find));
}

char	*first_check(char *str, char *to_find)
{
	int		i;
	char	*dest;

	i = 0;
	while (str[i] <= '9' && str[i] >= '0')
	{
		if (str[i] != to_find[i])
		{
			dest = add_newline(str, to_find);
			return (dest);
		}
		i++;
	}
	if (str[i] - to_find[i] == 0 && (str[i] == ' ' || str[i] == ':'))
		return (NULL);
	dest = add_newline(str, to_find);
	return (dest);
}

char	*add_newline(char *dest, char *to_find)
{
	int i;

	dest = (char*)malloc(sizeof(char) * ft_strlen(to_find) + 2);
	if (!(dest))
		return (0);
	dest[0] = '\n';
	i = 1;
	while (to_find[i])
	{
		dest[i] = to_find[i - 1];
		i++;
	}
	dest[i] = '\0';
	return (dest);
}

int		ft_strlen(char *str)
{
	int i;

	i = 0;
	while (str[i])
		i++;
	return (i);
}
