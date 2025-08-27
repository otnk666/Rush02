











#include "../includes/ft_rush.h"
#define BUF_SIZE 1024

char	**read_line(char *path)
{
	int		fd;
	char	buff[BUF_SIZE + 1];
	char	**data;
	int		rc;

	buff[BUF_SIZE] = '\0';
	fd = open(path, O_RDONLY);
	if (fd == -1)
	{
		data = NULL;
		return (data);
	}
	rc = read(fd, buff, 1024);
	if (rc == -1)
	{
		data = NULL;
		return (data);
	}
	else
	{
		buff[rc] = '\n';
		data = ft_split(buff, "\n");
	}
	close(fd);
	return (data);
}
