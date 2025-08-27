











#include <stdlib.h>
#include "dict.h"

void	ft_free_dictionary(t_dict *dict)
{
	int i;

	i = 0;
	while (dict[i].value != 0)
	{
		free(dict[i].key);
		free(dict[i].value);
		i++;
	}
	free(dict[i].key);
	free(dict[i].value);
	free(dict);
}
