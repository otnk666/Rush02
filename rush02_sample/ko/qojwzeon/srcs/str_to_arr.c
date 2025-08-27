











#include "../includes/rush02.h"

int		str_to_arr(int **arr, char *str, int n)
{
	int		digits;
	int		i;
	int		arr_size;

	if (ft_str_is_numeric(str) == 0)
		return (-1);
	str = skip_char(str, '0');
	if ((digits = ft_strlen(str)) == 0)
		return (-1);
	arr_size = (digits + n - 1) / n + 1;
	if (!(*arr = (int *)malloc(arr_size * sizeof(int))))
		return (-1);
	i = 0;
	if (digits % n != 0)
	{
		(*arr)[i++] = int_nbr(str, digits % n);
		str = str + (digits % n);
	}
	while (*str)
	{
		(*arr)[i++] = int_nbr(str, n);
		str = str + n;
	}
	(*arr)[i] = -1;
	return (arr_size);
}
