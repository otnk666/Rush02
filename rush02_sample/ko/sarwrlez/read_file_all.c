











#include <limits.h>
#include <unistd.h>
#include <stdlib.h>
#include <fcntl.h>
#include <stdio.h>
#include "./read_file_all.h"

int		ft_strlen(char *str)
{
	int i;

	i = 0;
	while (str[i] != '\0')
	{
		i++;
	}
	return (i);
}


int		get_file_size(char *path)
{
	int		file_size;
	int		file;
	int		tmp;
	char	buf[1];

	file = open(path, O_RDONLY);
	if (file < 0)
		return (-1);
	file_size = 0;
	tmp = 1;
	while (tmp > 0)
	{
		tmp = read(file, buf, 1);
		if (tmp == 1)
			file_size++;
		if (file_size == INT_MAX)
			tmp = -1;
	}
	tmp = close(file);
	if (tmp < 0)
		return (-1);
	if (tmp < 0)
		return (-1);
	return (file_size);
}

int		read_file_all(char *path, char **buff)
{
	int		file;
	int		file_size;
	int		tmp;

	file_size = get_file_size(path);
	if (file_size < 0)
		return (-1);
	file = open(path, O_RDONLY);
	if (file < 0)
		return (-1);
	*buff = (char *)malloc((file_size + 1) * sizeof(char));
	if (*buff == NULL)
		return (-1);
	tmp = read(file, *buff, file_size);
	if (tmp < file_size)
		return (-1);
	tmp = close(file);
	if (tmp < 0)
		return (-1);
	(*buff)[file_size] = 0;
	if (file_size != ft_strlen(*buff))
		return (-1);
	return (file_size + 1);
}