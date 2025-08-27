











#include <unistd.h>
#include <stdlib.h>

int		is_error_args(int argc)
{
	if (argc == 1)
	{
		write(1, "Error\n", 7);
		exit(EXIT_FAILURE);
	}
	return (0);
}

void	print_dict_error(void)
{
	write(1, "Dict Error\n", 12);
}
