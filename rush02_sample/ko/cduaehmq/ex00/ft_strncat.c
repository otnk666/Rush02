











#include "ft_strncat.h"

char	*ft_strncat(char *dest, char *src, int n)
{
	int	dlen;
	int	slen;

	dlen = ft_strlen(dest);
	slen = ft_strlen(src);
	if (slen < n)
		ft_strcpy(&dest[dlen], src);
	else
	{
		ft_strncpy(&dest[dlen], src, n);
		dest[dlen + n] = '\0';
	}
	return (dest);
}
