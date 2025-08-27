











#include "ft.h"

#include <stdlib.h>

int		check(char *str, char *to_find, int pos)
{
	int		i;

	i = 0;
	while (to_find[i] != ':')
	{
		if (str[i] != to_find[pos])
			return (0);
		i++;
		pos++;
	}
	return (i);
}

int		ft_strlen(char *str)
{
	int		count;

	count = 0;
	while (str[count] != '\0')
	{
		count += 1;
	}
	return (count);
}

char	*ft_strcpy(char *dest, char *src)
{
	int		count;
	int		len;

	count = 0;
	len = ft_strlen(src);
	len = len + 1;
	dest = (char *)malloc(len * sizeof(char));
	while (src[count] != '\0')
	{
		dest[count] = src[count];
		count += 1;
	}
	dest[count] = '\0';
	return (dest);
}
