











#include "../ft_pair.h"
#include "sort.h"
#include <stdio.h>

void	swap(t_pair *array, int index1, int index2)
{
	t_pair tmp;

	tmp = array[index1];
	array[index1] = array[index2];
	array[index2] = tmp;
}

void	comb_sort(t_pair *array, int size, int (*compf)(char *str1, char *str2))
{
	int h;
	int i;
	int	is_swapped;

	h = size;
	is_swapped = 0;
	while (h > 1 || is_swapped)
	{
		if (h > 1)
		{
			h = (h * 10) / 13;
		}
		is_swapped = 0;
		i = 0;
		while (i < size - h)
		{
			if ((compf)(array[i].key, array[i + h].key) > 0)
				swap(array, i, i + h);
			i++;
		}
	}
}
