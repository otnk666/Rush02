











#include "ft.h"

int		find_value(t_dict *dict, char *key)
{
	int i;

	i = 0;
	while (dict[i].key != NULL)
	{
		if (ft_strcmp(dict[i].key, key) == 0)
		{
			ft_putstr(dict[i].value);
			return (0);
		}
		++i;
	}
	return (-1);
}
