











#include "../includes/ft_rush.h"

int g_is_first = 1;

void	write_digit(int i)
{
	int		c;

	if (!g_is_first)
		write(1, "-", 1);
	else
		g_is_first = 0;
	c = -1;
	while (g_dict[i][1][++c] != '\0')
	{
		write(1, &g_dict[i][1][c], 1);
	}
}

void	write_digit_ultimate(int k, int line_len, int **res)
{
	int	m;
	int	i;

	m = 0;
	while (m < 4)
	{
		i = 0;
		while (i < line_len && res[k][m] != 0)
		{
			if (ft_strcmp(ft_int_char(res[k][m]), g_dict[i][0]) == 0)
				write_digit(i);
			i++;
		}
		m++;
	}
}

void	write_digit_hyper_ultimate(int k, int line_len, char *dest)
{
	int	i;

	i = 0;
	while (i < line_len && k > 0)
	{
		if (ft_strcmp(dest, g_dict[i][0]) == 0)
			write_digit(i);
		i++;
	}
	k--;
}

int		dict_search(int i, int **res, int line_len)
{
	int		k;
	int		z;
	char	*dest;
	char	*str;

	str = "000";
	k = i - 1;
	while (k >= 0)
	{
		write_digit_ultimate(k, line_len, res);
		z = k + 1;
		dest = (char*)malloc(sizeof(char) * 200);
		dest[0] = '1';
		while (--z > 0)
			ft_strcat(dest, str);
		write_digit_hyper_ultimate(k, line_len, dest);
	}
	return (1);
}
