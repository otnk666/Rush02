











#include "ft_put_error.h"

int	ft_put_error(void)
{
	write(1, "Error", 5);
	write(1, "\n", 1);
	return (0);
}
