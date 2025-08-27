











#include "ft_rush.h"

void	search_d(t_dict *dict, char **num, int dict_len, int num_len)
{
	int		i;
	int		j;

	i = 0;
	while (i < num_len)
	{
		j = 0;
		while (j < dict_len)
		{
			if (ft_strcmp(dict[j].number, num[i]) == 0)
			{
				ft_putstr(dict[j].data);
				if (i != num_len - 1)
					ft_putchar(' ');
				break ;
			}
			j++;
		}
		i++;
	}
	ft_putchar('\n');
}
