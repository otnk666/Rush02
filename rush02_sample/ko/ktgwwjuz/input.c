#include <stdio.h>
#include <fcntl.h>
#include <unistd.h>
#include <stdlib.h>
#include <unistd.h>

int input(char *filename, char **dict)
{
	int     fd;
	char    buff[1000];
	int     rc;
	int 	i;
	int		col;
	int		a;
	int		c;

	a = 0;
	c = 0;
	fd = open(filename, O_RDONLY);
	if (fd == -1)
		return 0;
	rc = read(fd, buff, 1000);
	if (rc == -1)
		return 0;
	i = 0;
	while (i < 41)
	{
		if (buff[c] == '\n')
		{
			dict[i][a] = '\0';
			a = 0;
			i++;
		}
		else
		{
			dict[i][a] = buff[c];
			a++;
		}
		c++;
	}
	return 0;
}
