











#include "../includes/rush02.h"

int	output_int_power_0(t_data data, int power)
{
	int		err;
	char	**words;

	words = convert_int_0(data);
	if (words != NULL)
		ft_putwords(words, 1);
	err = output_power(data, power - 1);
	return (err);
}
