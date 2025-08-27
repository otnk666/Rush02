











#include "funcs.h"

unsigned int	ft_strlcpy(char *dest, char *src, unsigned int size)
{
	unsigned int	i;

	i = 0;
	while (1)
	{
		if (src[i] == 0)
		{
			if (i < size)
			{
				dest[i] = 0;
			}
			break ;
		}
		if (i < size)
		{
			dest[i] = src[i];
		}
		if (i == size - 1)
		{
			dest[i] = 0;
		}
		i++;
	}
	return (i);
}

int		ft_strcmp(char *s1, char *s2)
{
	while (*s1 == *s2)
	{
		if (*s1 == '\0' && *s2 == '\0')
		{
			return (0);
		}
		s1++;
		s2++;
	}
	return (*s1 - *s2);
}

int		ft_strlen(char *str)
{
	int		i;

	i = 0;
	while (str[i] != '\0')
		i++;
	return (i);
}
