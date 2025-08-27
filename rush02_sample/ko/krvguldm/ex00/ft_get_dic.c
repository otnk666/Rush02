











#include <unistd.h>

#include <fcntl.h>

#include <stdio.h>

#include <stdlib.h>

#include "ft.h"

int		getsize_dictionnary(char *filename)
{
	int		ft;
	int		size;
	char	a[1];

	ft = open(filename, S_IRUSR);
	if (ft == -1)
	{
		write(1, "Dict Error\n", 12);
		return (0);
	}
	size = 0;
	while (1)
	{
		if (read(ft, a, 1) < 1)
			break ;
		size++;
	}
	close(ft);
	return (size);
}

char	*get_dictionnary(char *filename)
{
	char	*dic;
	int		ft;
	int		i;
	char	a[1];

	if ((i = getsize_dictionnary(filename)) == 0)
		return (NULL);
	dic = (char *)malloc((i + 1) * sizeof(char));
	ft = open(filename, S_IRUSR);
	if (ft == -1)
	{
		write(1, "Dict Error\n", 12);
		return (NULL);
	}
	i = 0;
	while (1)
	{
		if (read(ft, a, 1) < 1)
			break ;
		dic[i] = a[0];
		i++;
	}
	close(ft);
	return (dic);
}
