











#include "rush02.h"
#include <unistd.h>
#include <stdio.h>
#include "ft_num_printer_100.c"
#include "ft_num_printer_10.c"
#include "ft_num_printer_1.c"

int		ft_num_printer(t_dictionary *dic,
						char **num_unit, int arg_dig_unit, int status)
{
	int i;
	int r;

	r = arg_dig_unit - status;
	i = 0;
	if (status > 0)
	{
		if (!(num_unit[r][0] == '0' && num_unit[r][1] == '0'
		&& num_unit[r][2] == '0'))
		{
			if (!(ft_num_printer_100(dic, num_unit, r)))
				return (0);
			if (!(ft_num_printer_10(dic, num_unit, r)))
				return (0);
			if (!(ft_num_printer_1(dic, num_unit, r)))
				return (0);
			while (dic[i].dig_unit != status && status > 1)
				i++;
			ft_putchar(' ');
			ft_putstr(dic[i].num_eng);
		}
		ft_num_printer(dic, num_unit, arg_dig_unit, status - 1);
	}
	return (1);
}
