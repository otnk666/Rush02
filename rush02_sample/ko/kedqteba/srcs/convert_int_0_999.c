











#include "../includes/rush02.h"

char	**convert_int_0_999(t_data data, int nb)
{
	char	**words;

	if (nb < 100)
	{
		words = convert_int_0_99(data, nb);
	}
	else if (nb >= 100 && nb < 1000)
		words = convert_int_100_999(data, nb);
	else
		return (NULL);
	return (words);
}
