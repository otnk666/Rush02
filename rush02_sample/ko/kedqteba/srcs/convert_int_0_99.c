











#include "../includes/rush02.h"

char	**convert_int_0_99(t_data data, int nb)
{
	char **words;

	if (nb < 20)
		words = convert_int_0_19(data, nb);
	else
		words = convert_int_20_99(data, nb);
	return (words);
}
