











#include "ft.h"
//#include <stdio.h>
//#include <stdlib.h>
#include <string.h>

// chekc if numstr is a positive integer.
int	ft_chk_numstr(char *str)
{
	// only single 0 is allowed.
	if (*str == '0')
	{
		str++;
		if (*str != '\0')
			return (0);
	}
	while (*str)
	{
		if (*str < '0' || *str > '9')
			return (0);
		str++;
	}
	return (1);
}

// read dict file
int ft_file_get_contents(char *fname)
{
	int fd;
	char buf[BUF_SIZE + 1];
	int rb;

	fd = open(fname, O_RDONLY);
	if (fd == -1)
		return (0);
	while ((rb = read(fd, buf, BUF_SIZE)))
	{
		buf[rb] = '\0';
		//content = (char *)malloc(sizeof(char) * rb);
		//if (!content)
		//	return (0);
		printf("%s", buf);
	}
	close(fd);
	return (1);
}

int main(int argc, char **argv)
{
	char *numstr;
	char *ex_dict_fname;
	char dict_fname[] = "numbers.dict";

	numstr = NULL;
	ex_dict_fname = NULL;

	// check argc
	if (argc < 2 || argc > 3)
	{
		printf("Error\n");
		return (0);
	}
	// assign argv to vars
	if (argc == 2)
		numstr = argv[1];
	else if (argc == 3)
	{
		ex_dict_fname = argv[1];
		numstr = argv[2];
	}
	// check numstr
	if (ft_chk_numstr(numstr) == 0)
	{
		printf("Error\n");
		return (0);
	}
	printf("%s\n", numstr);

	// open dict
	if (ft_file_get_contents(dict_fname) == 0)
	{
		printf("Error\n");
		return (0);
	}

	return (0);
}
