











#include <sys/types.h>
#include <sys/stat.h>
#include <fcntl.h>
#include "../includes/ft_rush.h"

int		ft_open(char *path)
{
	int fd;

	fd = open(path, O_RDONLY);
	return (fd);
}

void	ft_close(int fd)
{
	close(fd);
}

int		ft_read(int fd, char *buf, int size)
{
	int n;

	n = read(fd, buf, size);
	return (n);
}
