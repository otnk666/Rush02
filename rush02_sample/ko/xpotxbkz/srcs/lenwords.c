











#include "../includes/rush02.h"

int	lenwords(char **words)
{
	int i;

	i = 0;
	while (words[i] != NULL)
	{
		i++;
	}
	return (i);
}
