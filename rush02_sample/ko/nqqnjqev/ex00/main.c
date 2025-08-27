











#include <unistd.h>

int		ft_strlen(char *str);
void	devide_nbr(char *str);

void	print_nbr(char *strnbr)
{
	devide_nbr(strnbr);
}

int		main(int argc, char **argv)
{
	int arglen;

	if (argc == 2)
		arglen = ft_strlen(argv[1]);
	else if (argc == 3)
		arglen = ft_strlen(argv[2]);
	if (argc == 2 && argv[1][0] != '-' && arglen <= 40)
		print_nbr(argv[1]);
	else if (argc == 3 && argv[2][0] != '-' && arglen <= 40)
		print_nbr(argv[2]);
	else
		write(1, "error", 5);
	return (0);
}
