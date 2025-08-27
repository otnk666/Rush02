











#include "rush02.h"

int		ft_num_printer_1(t_dictionary *dic, char **num_unit, int r)
{
	int i;

	i = 0;
	if (num_unit[r][2] == '0')
		return (1);
	while (dic[i].num_str[0] != '\0')
	{
		if (dic[i].num_str[0] == num_unit[r][2] && dic[i].num_str[1] == '\0')
			ft_putstr(dic[i].num_eng);
		i++;
	}
	if (dic[i].num_str[0] == '\0')
		return (0);
	return (1);
}
