











#include <fcntl.h>
#include <stdlib.h>
#include <unistd.h>
#include <stdio.h>

void	print_dict_error(void);

void	load_dict(char *path, char *dict)
{
	int file_desc;
	int rc;

	if (path == NULL)
		print_dict_error();
	file_desc = open(path, O_RDONLY);
	if (file_desc == -1)
	{
		print_dict_error();
		return ;
	}
	rc = read(file_desc, dict, 1024);
	if (rc == -1)
	{
		print_dict_error();
		return ;
	}
	else
		dict[rc] = '\0';
	close(file_desc);
}

void	relese_dict(char *dict)
{
	free(dict);
}
