











#include "../includes/rush02.h"

int		undermax(t_data data)
{
	int maxp;
	int i;

	maxp = 0;
	i = 0;
	while (data.dict[i].power != -1)
	{
		if (data.dict[i].power > maxp)
			maxp = data.dict[i].power;
		i++;
	}
	if ((data.arr_size - 2) > (maxp / 3))
		return (-2);
	return (0);
}
