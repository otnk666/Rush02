











#include "rush02.h"

void	digit(int c, char *value[])
{
	int i;

	i = 0;
	if (1 <= c && c <= 12)
	{
		while (value[c][i] != '\0')
		{
			ft_putchar(value[c][i]);
			i++;
		}
	}
}

int		commanumber(char *str)
{
	int i;
	int c;

	i = 0;
	while (str[i] != '\0')
	{
		i++;
	}
	c = i;
	i %= 3;
	if (!(i == 0))
		c /= 3;
	else
		c = c / 3 - 1;
	return (c);
}
