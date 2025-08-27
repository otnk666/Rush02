











#include <unistd.h>
#include <fcntl.h>
#include <stdlib.h>

#include "rush02.h"

int		count_line(char *str)
{
	int		i;
	int		line;

	i = 0;
	line = 0;
	while (str[i] != '\0')
	{
		if (str[i] == '\n')
			line++;
		i++;
	}
	return (line);
}

char	*ft_strncat(char *dest, char *src, unsigned int nb)
{
	unsigned int	i;
	unsigned int	j;

	i = 0;
	j = 0;
	while (dest[i] != '\0')
	{
		i++;
	}
	while ((src[j] != '\0') && (j < nb))
	{
		dest[i] = src[j];
		i++;
		j++;
	}
	dest[i] = '\0';
	return (dest);
}

int		count_dict(char *dict_name)
{
	int		size;
	int		n;
	int		fd;
	char	buf[1024];

	size = 0;
	if ((fd = open(dict_name, O_RDONLY)) < 0)
	{
		DICT_ERROR;
		return (0);
	}
	n = 0;
	while ((n = read(fd, buf, sizeof(buf))) > 0)
	{
		size = size + n;
	}
	if (close(fd) < 0)
	{
		DICT_ERROR;
		return (0);
	}
	return (size);
}

char	*read_dict(char *dict_name)
{
	int		fd;
	char	buf[1024];
	int		n;
	int		size;
	char	*dict;

	size = count_dict(dict_name);
	if (size == 0)
		return (NULL);
	dict = (char *)malloc(sizeof(char *) * size + 1);
	if (dict == NULL)
	{
		DICT_ERROR;
		return (NULL);
	}
	if ((fd = open(DICT_FILE, O_RDONLY)) < 0)
	{
		DICT_ERROR;
		return (NULL);
	}
	n = 0;
	while ((n = read(fd, buf, sizeof(buf))) > 0)
		ft_strncat(dict, buf, n);
	return (dict);
}
