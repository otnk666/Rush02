











#include "ft_strncpy.h"

char	*ft_strncpy(char *dest, char *src, int n)
{
	char	*d;
	char	*s;

	if (n != 0)
	{
		d = dest;
		s = src;
		ft_check_nullcharacter(d, s, &n);
	}
	return (dest);
}

void	ft_check_nullcharacter(char *d, char *s, int *n)
{
	if ((*d++ = *s++) == '\0')
	{
		while (--*n != 0)
			*d++ = '\0';
	}
	else
	{
		while (--*n != 0)
		{
			if ((*d++ = *s++) == '\0')
			{
				while (--*n != 0)
					*d++ = '\0';
				break ;
			}
		}
	}
}
