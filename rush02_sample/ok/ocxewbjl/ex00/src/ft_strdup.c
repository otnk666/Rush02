











#include "ft_rush.h"

char	*ft_strcpy(char *dest, char *src)
{
	char	c;
	char	*letter;

	letter = dest;
	while (*src != '\0')
	{
		c = *src;
		*letter = c;
		src++;
		letter++;
	}
	*letter = '\0';
	return (dest);
}

char	*ft_strdup(char *src)
{
	char	*dest;
	int		length;

	length = ft_strlen(src);
	dest = (char *)malloc(sizeof(char) * length + 1);
	if (dest == NULL)
		return (0);
	ft_strcpy(dest, src);
	return (dest);
}
