











#include "ft.h"

int		ft_check_input_argc(int argc)
{
	if (argc == 2)
		return (1);
	else if (argc == 3)
		return (2);
	else
		return (0);
}

int		ft_check_input_argv(char *argv)
{
	if (argv[0] == '-')
	{
		write(1, "Error\n", 6);
		return (1);
	}
	return (0);
}
