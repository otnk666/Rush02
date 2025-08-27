











#include "ft.h"

int	ft_strlen(char *str)
{
	int index;

	index = 0;
	while (str[index] != '\0')
	{
		index++;
	}
	return (index);
}

int	ft_strcmp(char *s1, char *s2)
{
	while (*s1 == *s2)
	{
		if (*s1 == '\0')
			return (0);
		s1++;
		s2++;
	}
	return (*s1 - *s2);
}

int	is_space(char c)
{
	return (c == ' ');
}

int	is_num(char c)
{
	return (c >= '0' && c <= '9');
}

int	is_printable(char c)
{
	if (IS_HUN_CHAR(c))
		return (1);
	return (c >= 32 && c <= 126);
}
