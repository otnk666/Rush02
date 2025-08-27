











#include "../includes/rush.h"

void	export_numbers(char *str)
{
	char str_cat[4];

	if (str[2] != '\0' && str[1] != '\0')
	{
		ft_out_hundred(str);
	}
	if (str[1] == '\0' && str[0] != '0')
		grep(&str[0]);
	else if (str[0] == '1' && str[2] == '\0')
	{
		cat_num(str_cat, str[0], str[1]);
		grep(str_cat);
	}
	else if (str[1] == '0' && str[2] == '\0')
	{
		if (str[0] != '0')
		{
			cat_num(str_cat, str[0], str[1]);
			grep(str_cat);
		}
	}
	else if (str[0] != '0' && str[1] != '0')
		divide_numbers(str);
}
