











#include "struct.h"
#include <stdio.h>

void		ft_putstr(char *str)
{
	while (*str)
	{
		write(1, str, 1);
		str++;
	}
}

int			ft_next_is_newline(char *str)
{
	while (*str != '\n')
	{
		if (' ' < *str && *str <= '~')
			return (0);
		str++;
	}
	return (1);
}

int			only_number(char *str)
{
	char *save;

	save = str;
	while (*save)
	{
		if (*save < '0' || '9' < *save)
			return (0);
		save++;
	}
	return (1);
}

int			only_printable(char *str)
{
	char *save;

	save = str;
	while (*save)
	{
		if (*save < 32 || 126 < *save)
			return (0);
		save++;
	}
	return (1);
}

int			is_duplicate(char *n1, char *n2, char *v1, char *v2)
{
	if (ft_strcmp(n1, n2) == 0 && ft_strcmp(v1, v2) != 0)
		return (1);
	return (0);
}
