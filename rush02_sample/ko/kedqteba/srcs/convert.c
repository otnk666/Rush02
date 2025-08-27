











#include "../includes/rush02.h"

int	convert(t_data data)
{
	int i;
	int err;
	int size;

	err = 0;
	i = 0;
	if (undermax(data) == -2)
		return (-2);
	size = data.arr_size;
	if (size == 2 && data.subject[0] == 0)
		output_int_power_0(data, size);
	else
	{
		while (i < data.arr_size - 1)
		{
			output_int_power(data, data.subject[i], size);
			i++;
			size--;
		}
	}
	return (0);
}
