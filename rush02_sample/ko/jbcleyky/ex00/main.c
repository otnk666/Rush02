











#include <stdlib.h>
#include <unistd.h>
#include <fcntl.h>
#include "rush.h"

void	error(int mode)
{
	if (mode == 2)
		write(1, "Error\n", 6);
	else if (mode == 1)
		write(1, "Dict Error\n", 11);
}

int		main(int argc, char *argv[])
{
	int		fd;
	char	*num;

	if (argc == 2)
	{
		fd = open("numbers.dict", O_RDONLY);
		num = argv[1];
	}
	else if (argc == 3)
	{
		fd = open(argv[1], O_RDONLY);
		num = argv[2];
	}
	else
	{
		write(1, "Error\n", 6);
		return (0);
	}
	error(rush(fd, num));
	return (0);
}
