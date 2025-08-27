











#include "ft_read_dictionnary.h"

int	ft_read_dictionnary(char *path)
{
	int		fd;
	int		rd;

	rd = 0;
	if ((fd = open(path, O_RDONLY)) == -1)
		return (0);
	return (1);
}
