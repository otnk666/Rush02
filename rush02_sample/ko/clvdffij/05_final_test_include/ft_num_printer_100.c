











#include "rush02.h"
#include "ft_strcmp.c"

int		ft_num_printer_100_base(t_dictionary *dic)
{
	int i;

	i = 0;
	while (dic[i].num_str[0] != '\0')
	{
		if (ft_strcmp(dic[i].num_str, "100"))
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

int		ft_num_printer_100(t_dictionary *dic, char **num_unit, int r)
{
	int i;

	i = 0;
	if (num_unit[r][0] == '0')
		return (1);
	while (dic[i].num_str[0] != '\0')
	{
		if (dic[i].num_str[0] == num_unit[r][0] && dic[i].num_str[1] == '\0')
		{
			ft_putstr(dic[i].num_eng);
			ft_putchar(' ');
		}
		i++;
	}
	if (dic[i].num_str[0] == '\0')
		return (0);
	if (!(ft_num_printer_100_base(dic)))
		return (0);
	return (1);
}
