











#include "../includes/ft.h"

int		main(int argc, char *argv[])
{
	char fname[256];
	char **table;
	char number[100000];
	char **numbers;

	if (argc == 2 && check_arg(argv[1]))
	{
		strcpy(fname, "dict.txt");
		ft_cnv(argv[1], number);
	}
	else if (argc == 3 && check_arg(argv[2]))
	{
		strcpy(fname, argv[1]);
		ft_cnv(argv[2], number);
	}
	numbers = ft_split(number, " ");
	if ((table = split_dictionary(fname)) == NULL)
		write(2, "Dict Error\n", 11);
	else
		print_word(table, numbers);
	free(table);
	return (0);
}
