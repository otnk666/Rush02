











#include "rush.h"

int		ft_strncmp(char *s1, char *s2, unsigned int n)
{
	unsigned int i;

	i = 0;
	if (n == 0)
		return (0);
	while (i < n && *s1 == *s2)
	{
		if (i == n - 1 || *s1 == '\0')
			return (0);
		s1++;
		s2++;
		i++;
	}
	return (*s1 - *s2);
}

int		ft_atoi(char *str)
{
	int flag;
	int result;

	flag = 1;
	result = 0;
	while (*str == ' ' || *str == '\t' || *str == '\n' ||
	*str == '\v' || *str == '\f' || *str == '\r')
		str++;
	while (*str == '-' || *str == '+')
	{
		if (*str == '-')
			flag *= -1;
		str++;
	}
	while (*str && '0' <= *str && *str <= '9')
	{
		result = result * 10 + (*str - '0');
		str++;
	}
	return (result = result * flag);
}

char	*ft_cat(char *dest, char *src)
{
	char	*pd;

	pd = dest;
	while (*dest != '\0')
		dest++;
	*dest = ' ';
	dest++;
	while (*src != '\0')
	{
		*dest = *src;
		dest++;
		src++;
	}
	*dest = '\0';
	return (pd);
}

char	*ft_strncpy(char *dest, char *src, unsigned int n)
{
	unsigned int i;

	i = 0;
	while (i < n)
	{
		dest[i] = src[i];
		i++;
	}
	dest[i] = '\0';
	return (dest);
}
