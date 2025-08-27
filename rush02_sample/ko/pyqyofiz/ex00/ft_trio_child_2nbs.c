











#include "rush02.h"

void	ft_2nbs_tentwenty(char *trio, char *value[])
{
	int i;
	int j;

	i = 0;
	j = 0;
	while (i < 10)
	{
		if (i == (trio[1] - '0'))
		{
			while (value[i + 10][j] != '\0')
			{
				ft_putchar(value[i + 10][j]);
				++j;
			}
		}
		++i;
	}
}

void	ft_2nbs_tys(char *trio, char *value[])
{
	int k;
	int l;

	k = 0;
	l = 0;
	while (k < 10)
	{
		if (k == (trio[0] - '0'))
		{
			while (value[k + 18][l] != '\0')
			{
				ft_putchar(value[k + 18][l]);
				++l;
			}
		}
		++k;
	}
}

void	ft_2nbs_others(char *trio, char *value[])
{
	int m;
	int n;

	m = 0;
	n = 0;
	while (m < 10)
	{
		if (m == (trio[0] - '0'))
		{
			while (value[m + 18][n] != '\0')
			{
				ft_putchar(value[m + 18][n]);
				++n;
			}
		}
		++m;
	}
	ft_putchar(' ');
	ft_1nbs(&trio[1], value);
}

void	ft_2nbs(char *trio, char *value[])
{
	if (trio[0] == '0')
		ft_1nbs(&trio[1], value);
	if (trio[0] == '1')
		ft_2nbs_tentwenty(trio, value);
	if (trio[0] >= '2' && trio[1] == '0')
		ft_2nbs_tys(trio, value);
	if (trio[0] >= '2' && trio[1] != '0')
		ft_2nbs_others(trio, value);
}
