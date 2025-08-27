











#include <unistd.h>
#include "struct.h"
#include <stdlib.h>
#include <stdio.h>

char	*make_big_number(int row)
{
	int		i;
	char	*array;

	array = malloc(3 * (row - 1) + 1);
	array[0] = '1';
	array[1] = '\0';
	i = 0;
	while (i < row - 1)
	{
		ft_strcat(array, "000");
		i++;
	}
	return (array);
}

int		get_future(int num, char **array)
{
	int i;
	int k;
	int count;

	count = 0;
	i = 0;
	while (i < num)
	{
		k = 0;
		while (k < 3)
		{
			if (array[i][k] == '0')
				count++;
			k++;
		}
		i++;
	}
	if (count == (num * 3))
		return (1);
	else
		return (0);
}
