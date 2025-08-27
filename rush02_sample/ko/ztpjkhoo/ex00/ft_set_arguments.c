











#include "ft_set_arguments.h"

void	ft_set_arguments(int argc, char *argv[], char *path, char *num)
{
	char	*dict;

	dict = "./numbers.dict";
	if (argc == 2)
	{
		path = ft_strcpy(path, dict);
		num = ft_set_num(num, argv[1]);
	}
	if (argc == 3)
	{
		path = ft_strcpy(path, argv[1]);
		num = ft_set_num(num, argv[2]);
	}
}
