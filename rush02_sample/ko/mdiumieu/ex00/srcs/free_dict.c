











#include "rush.h"

void	*free_dict(char **dict, int j)
{
	while (j >= 0)
	{
		free(dict[j]);
		j--;
	}
	free(dict);
	return (NULL);
}
