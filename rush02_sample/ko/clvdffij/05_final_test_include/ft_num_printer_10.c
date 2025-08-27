











#include "rush02.h"
#include "ft_putchar.c"
#include "ft_putstr.c"

int		ft_num_printer_10_double(t_dictionary *dic, char **num_unit, int r)
{
	int i;

	i = 0;
	while (dic[i].num_str[0] != '\0')
	{
		if (dic[i].num_str[0] == '1' && dic[i].num_str[1] == num_unit[r][2])
		{
			ft_putstr(dic[i].num_eng);
			ft_putchar(' ');
		}
		if (dic[i].num_str[0] == '\0')
			return (0);
	}
	return (1);
}

int		ft_num_printer_10(t_dictionary *dic, char **num_unit, int r)
{
	int i;

	i = 0;
	if (num_unit[r][1] == '0')
		return (1);
	if (num_unit[r][1] == '1')
	{
		if (!(ft_num_printer_10_double(dic, num_unit, r)))
			return (0);
		return (1);
	}
	while (dic[i].num_str[0] != '\0')
	{
		if (dic[i].num_str[0] == num_unit[r][1] && dic[i].num_str[1] == '0')
		{
			ft_putstr(dic[i].num_eng);
			ft_putchar(' ');
		}
		i++;
	}
	if (dic[i].num_str[0] == '\0')
		return (0);
	return (1);
}
