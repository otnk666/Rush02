











#include "../ft_pair.h"
#include <stdio.h>

int	linear_search(t_pair *dict, char *key, int size, \
	int (*compf)(char *s1, char *s2, int size))
{
	int i;

	i = 0;
	while (dict[i].key != NULL)
	{
		if (compf(dict[i].key, key, size) == 0)
			return (i);
		i++;
	}
	return (0);
}
