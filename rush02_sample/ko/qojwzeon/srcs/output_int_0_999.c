











#include "../includes/rush02.h"

int		output_int_0_999(t_data data, int nb, int powerm)
{
	char	**words;

	if (nb < 1000)
		words = convert_int_0_999(data, nb);
	else
		return (-1);
	if (words != NULL)
		ft_putwords(words, powerm);
	return (0);
}
