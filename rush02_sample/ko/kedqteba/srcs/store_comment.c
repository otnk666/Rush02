











#include "../includes/rush02.h"

int		store_comment(t_dict *dict, char *str)
{
	str = skip_char(str, ' ');
	if (ft_str_is_unprintable(str) == 1)
		return (-2);
	dict->comment = str;
	return (0);
}
