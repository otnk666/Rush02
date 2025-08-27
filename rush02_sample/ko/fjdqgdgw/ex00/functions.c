











#include "rush.h"

int		ft_strlen(char *str)
{
	int		i;

	i = 0;
	while (str[i])
	{
		i++;
	}
	return (i);
}

int		count_line(char *filename)
{
	int		fd;
	char	c;
	int		lcnt;

	lcnt = 0;
	fd = open(filename, O_RDONLY);
	while (read(fd, &c, 1))
	{
		if (c == '\n')
		{
			lcnt++;
		}
	}
	return (lcnt);
}

char	*ft_strcpy(char *dest, char *src)
{
	while (*src)
	{
		*dest = *src;
		src++;
		dest++;
	}
	*dest = '\0';
	return (dest);
}

char	*ft_strdup(char *src)
{
	char *msrc;

	msrc = (char *)malloc(sizeof(src));
	if (msrc == NULL)
		return (0);
	ft_strcpy(msrc, src);
	return (msrc);
}

int		ft_strcmp(char *s1, char *s2)
{
	while (*s1 == *s2)
	{
		if (*s1 == '\0')
			return (0);
		s1++;
		s2++;
	}
	return (*s1 - *s2);
}
