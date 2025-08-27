











#include <unistd.h>
#include <stdlib.h>
#include <fcntl.h>
#include <stdio.h>

int		main(int argc, char *argv[])
{
	int i;
	int fd;
	int size;
	char *dict_file;
	char *number_chars;
	char buf[STRUCTSIZE];

	if (argc == 2)
	{
		dict_file = "numbers.dict";
		number_chars = argv[1];
	}
	else if (argc == 3)
	{
		dict_file = argv[1];
		number_chars = argv[2];
	}
	else
	{
		error();
		return (1);
	}

	if ((fd = open(dict_file, O_RDONLY)) == -1)
	{
		error();
		return (1);
	}
	if ((size = read(fd, buf, 1000)) == -1)
	{
		error();
		return (1);
	}
	buf[size] = '\0';
	// printf("%d\n", size);
	// printf("%s\n", buf);

	return (0);
}
