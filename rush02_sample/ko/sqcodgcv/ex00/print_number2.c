











#include <stdio.h>
#include <stdlib.h>
#include <stdbool.h>
#include <unistd.h>
#include "ft_header.h"

void	ft_putstr(char *str)
{
	write(1, str, ft_strlen(str));
}

int		ft_strcmp(char *s1, char *s2)
{
	while (*s1 == *s2++)
		if (*s1++ == '\0')
			return (0);
	return (*(const unsigned char *)s1 - *(const unsigned char *)(s2 - 1));
}

char	*message_join(char *mes, char *str, char *sep)
{
	char *p;
	char *q;
	char *buffer;

	if (!(p = (char *)malloc(sizeof(char) * \
	((mes ? ft_strlen(mes) + ft_strlen(sep) : 0) + ft_strlen(str) + 1))))
		return (NULL);
	q = p;
	buffer = mes;
	if (mes)
	{
		while (*mes)
			*p++ = *mes++;
		while (*sep)
			*p++ = *sep++;
		free(buffer);
	}
	while ((*p++ = *str++))
	{
	}
	return (q);
}

bool	is_error(char *str)
{
	while (*str)
	{
		if (*str < '0' || *str > '9')
			return (true);
		str++;
	}
	return (false);
}

char	*find_dict(t_dict *dict, char *find)
{
	char **temp1;
	char **temp2;

	temp1 = dict->key;
	temp2 = dict->value;
	while (*(temp1))
	{
		if (!ft_strcmp(*(temp1), find))
			return (*(temp2));
		(temp1)++;
		(temp2)++;
	}
	free(find);
	return (NULL);
}
