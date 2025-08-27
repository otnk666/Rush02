











#include "../includes/rush02.h"

int	output_int_power(t_data data, int nb, int power)
{
	int err;

	err = output_int_0_999(data, nb, power - 1);
	if (!(nb == 0 && (power - 1) > 1))
		err = output_power(data, power - 1);
	return (err);
}
