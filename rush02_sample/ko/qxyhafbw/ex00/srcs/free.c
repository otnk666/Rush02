











#include <fcntl.h>
#include <stdlib.h>
#include "dict.h"

void	free_s_dict(char **s_dict, int count)
{
	count--;
	while (count >= 0)
	{
		free(s_dict[count]);
		count--;
	}
	free(s_dict);
}

void	free_dict(t_dict *d, int count)
{
	count--;
	while (count >= 0)
	{
		free(d[count].key);
		free(d[count].value);
		count--;
	}
	free(d);
}
