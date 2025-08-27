











#include "ft_put_all_numbers.h"

int		ft_puthunds(int i, char *str, char *path)
{
	if (*str != '0')
	{
		if (i)
			ft_putchar(' ');
		ft_putstr(search_dict(str, path, 1));
		ft_putchar(' ');
		ft_putstr(search_dict_by_digit(3, path));
		return (1);
	}
	return (0);
}

int		ft_puttens(int i, int *size, char *str, char *path)
{
	char	pt[3];

	if (*str >= '2')
	{
		pt[0] = *str;
		pt[1] = '0';
		if (i)
			ft_putchar(' ');
		ft_putstr(search_dict(pt, path, 2));
		return (1);
	}
	else if (*str == '1')
	{
		if (i)
			ft_putchar(' ');
		ft_putstr(search_dict(str, path, 2));
		*size -= 1;
		return (1);
	}
	return (0);
}

int		ft_put_hunds_numbers(int i, int size, char *str, char *path)
{
	int		j;
	int		nzeroflag;

	j = 0;
	nzeroflag = 0;
	if (size == 3)
	{
		nzeroflag += ft_puthunds((i + j), str + j, path);
		j++;
		size--;
	}
	if (size == 2)
	{
		nzeroflag += ft_puttens((i + j), &size, str + j, path);
		j++;
		size--;
	}
	if (size == 1)
		if (*(str + j) != '0')
		{
			i + j ? ft_putchar(' ') : 0;
			ft_putstr(search_dict((str + j), path, 1));
			nzeroflag += 1;
		}
	return (nzeroflag);
}

void	ft_put_all_numbers(char *str, char *path)
{
	int i;
	int len;
	int mod;
	int size;

	if (*str == '0')
		ft_putstr("zero");
	i = 0;
	len = ft_strlen(str);
	mod = len % 3;
	while (i < len)
	{
		size = mod ? mod : 3;
		if (ft_put_hunds_numbers(i, size, str + i, path))
			if (len - i > 3)
			{
				ft_putchar(' ');
				ft_putstr(search_dict_by_digit((len - i - 2 + 3 - size), path));
			}
		mod ? i += mod : (i += 3);
		mod = 0;
	}
	ft_putchar('\n');
}
