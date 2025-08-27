











#include "const.h"

int		readfile(char *filename, char *data)
{
	int	len;
	int	ret;
	int	fd;

	if ((fd = open(filename, O_RDONLY)) == -1)
		return (-1);
	if ((len = read(fd, data, DATA_LEN - 1)) == -1)
	{
		close(fd);
		return (-1);
	}
	if ((ret = close(fd)) == -1)
		return (-1);
	return (len);
}
