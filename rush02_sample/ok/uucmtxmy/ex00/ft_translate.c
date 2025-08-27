











#include "ft_dict.h"
#include "ft_string.h"
#include "ft_translate.h"
#include "ft_print.h"

void	print_hundreds(t_dict *dict, char **nbr, int *flag)
{
	if (**nbr == '0')
	{
		(*nbr)++;
		return ;
	}
	if (*flag)
		ft_putchar(' ');
	*flag = 1;
	print_nbr(dict, *nbr, 1);
	ft_putchar(' ');
	print_digit(dict, '1', 3);
	(*nbr)++;
}

void	print_tens(t_dict *dict, char **nbr, int *flag)
{
	if (**nbr == '0')
	{
		(*nbr)++;
		print_ones(dict, nbr, flag);
		return ;
	}
	if (*flag)
		ft_putchar(' ');
	*flag = 1;
	if (**nbr == '1')
	{
		print_nbr(dict, *nbr, 2);
		(*nbr) += 2;
	}
	else
	{
		print_digit(dict, **nbr, 2);
		(*nbr)++;
		print_ones(dict, nbr, flag);
	}
}

void	print_ones(t_dict *dict, char **nbr, int *flag)
{
	if (**nbr == '0')
	{
		if (*flag == 0)
			print_nbr(dict, *nbr, 1);
		(*nbr)++;
		return ;
	}
	if (*flag)
		ft_putchar(' ');
	*flag = 1;
	print_nbr(dict, *nbr, 1);
	(*nbr)++;
}

int		is_zero(char *nbr, int size)
{
	if (size != 3)
		return (0);
	if (*(nbr - 1) == '0' && *(nbr - 2) == '0' && *(nbr - 3) == '0')
		return (1);
	return (0);
}

void	translate(t_dict *dict, char *nbr, int len)
{
	int size;
	int flag;

	size = len % 3 == 0 ? 3 : len % 3;
	flag = 0;
	while (len > 0)
	{
		len -= size;
		if (size == 3)
			print_hundreds(dict, &nbr, &flag);
		if (size >= 2)
			print_tens(dict, &nbr, &flag);
		if (size == 1)
			print_ones(dict, &nbr, &flag);
		if (len != 0 && !is_zero(nbr, size))
		{
			ft_putchar(' ');
			print_digit(dict, '1', len + 1);
		}
		size = 3;
	}
	ft_putchar('\n');
}
