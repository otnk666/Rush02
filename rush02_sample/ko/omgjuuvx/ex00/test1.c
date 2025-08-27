











#include <stdlib.h>
#include <stdio.h>
#include <unistd.h>

void	ft_putchar(char c)
{
	write(1, &c, 1);
}

void	ft_print_test(char **str, int l)
{
	int		x;
	int		y;

	x = 0;
	y = 0;
	while (y <= l)
	{
		while (str[y][x] != '\0')
		{
			ft_putchar(str[y][x]);
			x++;
		}
		ft_putchar('\n');
		x = 0;
		y++;
	}
}

void	ft_putcpy(char *str1, char *str2)
{
	*str1 = *str2;
}

void	ft_argv_set_table(char **table, char **argv, int len)
{
	int		y;
	int		l;

	y = 0;
	l = 0;
	while (0 <= len)
	{
		if (y == 3)
		{
			table[l][y] = '\0';
			l++;
			y = 0;
		}
		else if (len == 0)
		{
			table[l][y] = 'x';
			table[l][y + 1] = '\0';
			len--;
		}
		else
		{
			ft_putcpy(&table[l][y], &argv[1][len - 1]);
			y++;
			len--;
		}
	}
	ft_print_test(table, l);
}

char	**create_table(int size)
{
	int		x;
	int		y;
	char	**table;

	table = (char**)malloc(sizeof(char *) * ((size / 3) + 1));
	x = 0;
	while (x < ((size / 3) + 1))
	{
		table[x] = (char*)malloc(sizeof(char) * 4);
		y = 0;
		while (y < 4)
		{
			table[x][y] = '0';
			y++;
		}
		x++;
	}
	return (table);
}

int		ft_strlen(char *a)
{
	int		len;

	len = 0;
	while (a[len] != '\0')
		len++;
	return (len);
}

int		main(int argc, char *argv[])
{
	char	**table;
	int		len;

	if (argc != 2 && argc != 3)
		return (0);
	len = ft_strlen(argv[1]);
	table = create_table(len);
	ft_argv_set_table(table, argv, (len));
	return (0);
}
