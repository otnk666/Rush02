











#include <unistd.h>

void	print_dict_error(void)
{
	write(1, "Dict Error\n", 11);
}

int		index_0_check(char *dict)
{
	if (!('0' <= dict[0] && dict[0] <= '9'))
	{
		print_dict_error();
		return (-1);
	}
	return (0);
}
