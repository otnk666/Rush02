











#include "function.h"

char	*file_read(char *str)
{
	int		fd;
	int		kazoeru;
	size_t	mojisu;
	char	buf[2];
	char	*tmp;

	mojisu = 0;
	fd = open(str, O_RDONLY);
	if (fd == -1)
	{
		write(1, "Error\n", 6);
		return (0);
	}
	while ((kazoeru = read(fd, buf, 1)))
	{
		mojisu++;
	}
	fd = open(str, O_RDONLY);
	tmp = malloc(mojisu + 1);
	read(fd, tmp, 691);
	tmp[mojisu] = '\0';
	return (tmp);
}

int		line_counter(char *str)
{
	int i;

	i = 0;
	while (*str)
	{
		if (*str == ':')
		{
			i++;
		}
		str++;
	}
	return (i);
}

int		number_counter(char *str)
{
	int i;

	i = 0;
	while (*str >= '0' && *str <= '9')
	{
		i++;
		str++;
	}
	return (i);
}

char	*ft_strncat(char *dest, char *src, unsigned int nb)
{
	char			*p;
	unsigned int	i;

	i = 0;
	p = dest;
	while (*p != '\0')
	{
		p++;
	}
	while (*src != '\0' && i < nb)
	{
		*p++ = *src++;
		i++;
	}
	*p = '\0';
	return (dest);
}
