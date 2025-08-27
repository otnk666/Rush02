











#include "string.h"

char	*ft_strcpy(char *dest, char *src)
{
	char *tmp;

	tmp = dest;
	while ((*dest++ = *src++))
		;
	return (tmp);
}

char	*ft_strncpy(char *dest, char *src, int n)
{
	char *tmp;

	tmp = dest;
	while (n-- && (*dest++ = *src++))
		;
	return (tmp);
}

int		ft_strncmp(char *s1, char *s2, int n)
{
	while (n-- && *s1 && *s1 == *s2)
	{
		s1++;
		s2++;
	}
	if (n < 0)
		return (0);
	return (*s1 - *s2);
}

int		ft_strlen(char *str)
{
	int n;

	n = 0;
	while (*str++)
		n++;
	return (n);
}

char	*ft_strdup(char *src)
{
	char *p;

	if (!(p = (char *)malloc(sizeof(char) * (ft_strlen(src) + 1))))
		return (NULL);
	return (ft_strcpy(p, src));
}
