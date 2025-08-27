











#include "rush02.h"
#include <unistd.h>

int		ft_dic_error_checker(char **dic_str, int arry_end)
{
	int	i;
	int	j;

	i = 0;
	while (i < arry_end)
	{
		j = 0;
		if (!('0' <= dic_str[i][0] && dic_str[i][0] <= '9'))
			return (0);
		while ('0' <=  dic_str[i][j] && dic_str[i][j] <= '9')
			j++;
		while (dic_str[i][j] == ' ')
			j++;
		if (dic_str[i][j] != ':')
			return (0);
		else
			j++;
		i++;
	}
	return (1);
}
