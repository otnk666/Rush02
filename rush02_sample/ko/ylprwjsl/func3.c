











#include "function.h"

int		ft_strlen(char *str)
{
	int j;

	j = 0;
	while (*str != '\0')
	{
		j++;
		str++;
	}
	return (j);
}

void	ft_putstr(char *str)
{
	while (*str != '\0')
	{
		write(1, str, 1);
		str++;
	}
}

char	*ft_strcat(char *dest, char *src)
{
	char *p;

	p = dest;
	while (*p != '\0')
	{
		p++;
	}
	while (*src != '\0')
	{
		*p++ = *src++;
	}
	*p = '\0';
	return (dest);
}

int		search(char *str, t_dic *dictionary)
{
	int i;

	i = 0;
	while (dictionary[i].key != '\0')
	{
		if (*dictionary[i].key == str[1])
			return (1);
		i++;
	}
	return (0);
}

char	*converter(char *str, t_dic *dictionary)
{
	char	*tmp;
	t_dic	*a;

	tmp = str;
	a = dictionary;
	return (0);
}
