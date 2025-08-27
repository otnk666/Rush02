











#include <stdlib.h>
#include "../ft_pair.h"
#include "free_dict.h"

void	free_dict(t_pair *dict, size_t len)
{
	size_t	i;

	i = 0;
	while (i < len)
	{
		free(dict[i].key);
		free(dict[i].value);
		++i;
	}
	free(dict);
}
