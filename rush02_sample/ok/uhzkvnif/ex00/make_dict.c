











#include <fcntl.h>
#include <unistd.h>
#include <stdlib.h>
#include "ft_string.h"

int		count_dict(char *original_dict)
{
	int		i;
	int		fd;
	int		size;
	char	buf[100];

	i = 0;
	size = 0;
	fd = open(original_dict, O_RDONLY);
	if (fd == -1)
	{
		write(1, "Cannot read file.\n", 18);
		return (-1);
	}
	while ((i = read(fd, &buf, 100)) != 0)
		size += i;
	close(fd);
	return (size);
}

char	*copy_dict(char *original_dict, char *dict, int size, int fd)
{
	int		i;
	int		d;
	char	buf[100];

	fd = open(original_dict, O_RDONLY);
	if (fd == -1)
		return (0);
	i = 0;
	d = 0;
	while (read(fd, &buf, 100) != 0)
	{
		while (i < 100 && d < size)
			dict[d++] = buf[i++];
		i = 0;
	}
	dict[d] = '\0';
	return (dict);
}

char	*make_dict(char *original_dict, char *dict)
{
	int fd;
	int size;

	fd = 0;
	size = count_dict(original_dict);
	if (size == -1)
		return (0);
	dict = (char *)malloc(sizeof(dict) * (size + 1));
	dict = copy_dict(original_dict, dict, size, fd);
	if (dict_check(dict, 0) == -1)
	{
		free(dict);
		return (0);
	}
	return (dict);
}
