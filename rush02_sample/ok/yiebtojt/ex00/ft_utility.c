











#include "ft.h"

int		ft_strlen(char *str)
{
	long int i;

	i = 0;
	while (str[i])
		i++;
	return (i);
}

int		ft_strslen(char *strs[])
{
	int i;

	i = 0;
	while (strs[i])
		i++;
	return (i);
}

char	*ft_strdup(char *src, int size)
{
	char	*p;
	int		i;

	if (size == -1)
		size = ft_strlen(src);
	p = (char *)malloc(size + 1);
	if (p == NULL)
		return (NULL);
	i = 0;
	while (i < size)
	{
		p[i] = src[i];
		i++;
	}
	p[i] = 0;
	return (p);
}

int		ft_is_last_word(char *num)
{
	while (*num)
		if (*num++ != '0')
			return (0);
	return (1);
}

void	ft_putstr(char *str)
{
	while (*str)
		write(1, str++, 1);
}
