











#include "../includes/rush02.h"

int		store_key(t_dict *dict, char *str)
{
	int		zero_counter;

	replace_char(str, ' ', 0);
	if (ft_str_is_numeric(str) == 0)
		return (-2);
	if (ft_strlen(str) <= 3)
	{
		dict->key = int_nbr(str, ft_strlen(str));
		dict->power = -2;
	}
	else
	{
		if (*str == '1')
		{
			str++;
			zero_counter = count_char(str, '0');
			str = str + zero_counter;
			if (*str != 0)
				return (-2);
			dict->power = zero_counter;
			dict->key = -2;
		}
	}
	return (0);
}
