











#include "ft.h"

int		check_split(char c, char *char_set)
{
	while (*char_set)
	{
		if (*char_set == c)
			return (1);
		char_set++;
	}
	return (0);
}

int		ft_strchar_set(char *str, char *charset, char **p)
{
	long int i;
	long int j;
	long int start_point;

	i = 0;
	j = 0;
	while (str[i])
	{
		while (check_split(str[i], charset) && str[i])
			i++;
		start_point = i;
		while (!check_split(str[i], charset) && str[i])
			i++;
		if (!check_split(str[i - 1], charset))
		{
			if ((p[j] = ft_strdup(str + start_point, i - start_point)) == NULL)
				return (1);
			j++;
		}
	}
	p[j] = NULL;
	return (0);
}

char	**ft_split(char *str, char *charset, long int count)
{
	long int		i;
	char			**p;

	if (str != NULL)
	{
		if (!check_split(str[0], charset) && str[0])
			count++;
		i = 1;
		while (str[i])
		{
			if (check_split(str[i - 1], charset) &&
				!check_split(str[i], charset))
				count++;
			i++;
		}
	}
	p = (char **)malloc(sizeof(char *) * (count + 1));
	if (p == NULL)
		return (NULL);
	if (str != NULL)
		i = ft_strchar_set(str, charset, p);
	if (i == 1)
		ft_free_array(&p);
	return (p);
}
