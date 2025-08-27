











#include "ft_header.h"
#include <stdlib.h>

void	ft_free_dictionary(t_dict *dict, UINT max_line)
{
	UINT	index;

	index = 0;
	while (index < max_line)
	{
		free(dict->key[index]);
		free(dict->value[index]);
		index++;
	}
	free(dict->key);
	free(dict->value);
	free(dict);
}
