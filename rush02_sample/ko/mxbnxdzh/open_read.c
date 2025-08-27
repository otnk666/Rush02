











#include "rush02.h"

int		f_open(int argc, char **argv)
{
	int	fp;

	if (argc == 2)
		fp = open("./a.txt", O_RDONLY);
	else if (argc == 3)
		fp = open(argv[1], O_RDONLY);
	else
	{
		write(1, "Error\n", 6);
		return (0);
	}
	if (!(fp))
	{
		write(1, "Error\n", 6);
		return (0);
	}
	return (fp);
}

char	*f_read(int fp, char *buf)
{
	int	rc;

	rc = read(fp, buf, 3000);
	if (f_error_number(buf, 0, rc) == -1)
	{
		write(1, "Dict Error\n", 11);
		return (NULL);
	}
	return (buf);
}
