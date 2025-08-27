











#include <stdio.h>
#include <stdlib.h>

void	ft_fileread(char *filename, char *index, int argc);

int		main(int argc, char **argv)
{
	char *index;
	char *filename;

	index = argv[1];
	filename = argv[2];

	if (argc < 2 || argc > 3)//引数が２つか３つ以外の場合はエラーを返す
	{
		printf("Error/n");
		return 0;
	}
	ft_fileread(filename,index,argc);
	return (0);
}




