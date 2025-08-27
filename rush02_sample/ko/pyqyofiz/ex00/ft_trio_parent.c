











#include <unistd.h>

#include "rush02.h"

void	ft_putchar(char c)
{
	write(1, &c, 1);
}

void	ft_onehandred(char *value[])
{
	int	i;
	int	j;

	i = -1;
	j = -1;
	while (value[1][++i] != '\0')
		ft_putchar(value[1][i]);
	ft_putchar(' ');
	while (value[28][++j] != '\0')
		ft_putchar(value[28][j]);
}

void	ft_3nbs(char *trio, char *value[])
{
	int k;

	k = -1;
	if (trio[0] == '1' && trio[1] == '0' && trio[2] == '0')
	{
		ft_onehandred(value);
	}
	else
	{
		ft_1nbs(trio, value);
		ft_putchar(' ');
		while (value[28][++k] != '\0')
			ft_putchar(value[28][k]);
		if (trio[1] != '0' || trio[2] != '0')
		{
			ft_putchar(' ');
			ft_2nbs(&trio[1], value);
		}
	}
}

void	ft_1nbs(char *trio, char *value[])
{
	int i;
	int j;

	i = 0;
	j = 0;
	while (i < 10)
	{
		if (i == (*trio - '0'))
		{
			while (value[i][j] != '\0')
			{
				ft_putchar(value[i][j]);
				++j;
			}
		}
		++i;
	}
}

void	ft_trio(char *trio, char *value[])
{
	int i;

	i = 0;
	while (trio[i] != '\0')
		++i;
	if (i == 3)
		ft_3nbs(trio, value);
	if (i == 2)
		ft_2nbs(trio, value);
	if (i == 1)
		ft_1nbs(trio, value);
}
