











#include "header.h"

void	set_key_value(char *key, char *value, char *src)
{
	int i;
	int j;

	j = 0;
	i = 0;
	while (src[i] != ':')
	{
		if (47 < src[i] && src[i] < 58)
			key[i] = src[i];
		i++;
	}
	i++;
	while (src[i] == ' ')
		i++;
	while (src[i])
	{
		if (31 < src[i] && src[i] < 127)
		{
			value[j] = src[i];
			j++;
		}
		i++;
	}
}
