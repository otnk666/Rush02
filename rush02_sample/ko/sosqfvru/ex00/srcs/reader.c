











#include "display.h"

#include <sys/types.h>
#include <sys/uio.h>
#include <unistd.h>

#include <fcntl.h>

#include <stdlib.h>

int		count_dict(char *filename)
{
	int		fp;
	char	c;
	int		i;

	fp = open(filename, 0, "r");
	if (fp < 0)
		return (0);
	i = 0;
	while (read(fp, &c, 1) > 0)
		i++;
	if (close(fp) < 0)
		return (0);
	return (i);
}

void	read_dict(char *filename, int i, char *str)
{
	int		fp;
	int		j;

	fp = open(filename, 0, "r");
	if (fp < 0)
	{
		show_dict_error();
		return ;
	}
	j = read(fp, str, i);
	if (close(fp) < 0)
	{
		show_dict_error();
	}
}

void	read_value(int size, char *str)
{
	read(1, str, size);
}
