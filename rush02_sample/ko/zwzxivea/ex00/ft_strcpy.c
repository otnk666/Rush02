











#include "ft_strcpy.h"

char	*ft_strcpy(char *dest, char *src)
{
	char	*d;

	d = dest;
	while (*src)
		*dest++ = *src++;
	*dest = *src;
	return (d);
}
