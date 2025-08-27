











#include <stdlib.h>
#include "ft.h"
#include "set3_arr.h"

/*
**	set3_arr returns (-1) when...
**		#argument string is empty,
**		#contains not number character,
**		#start with character '0' && length is not 0.
**	set3_arr returns (n : 1 or over) when argument is correct number.
**	set3_arr never returns (0);
*/

int		arg_err_dtct(char *arg)
{
	int i;
	int len;

	len = ft_strlen(arg);
	i = 0;
	if (len == 0 || (len != 1 && arg[0] == '0'))
		return (-1);
	while (arg[i])
	{
		if ('0' <= arg[i] && arg[i] <= '9')
			i++;
		else
			return (-1);
	}
	return (0);
}

int		set3_arr(char *arg, int **str3)
{
	int num;
	int *arr;
	int i;
	int len;

	len = ft_strlen(arg);
	if (arg_err_dtct(arg) == -1)
		return (-1);
	num = ((len - 1) / 3) + 1;
	arr = (int *)malloc(num * sizeof(int));
	i = -1;
	while (i++ < num)
		arr[i] = 100 * (arg[len - (i * 3) - 3] - '0') + 10
		* (arg[len - (i * 3) - 2] - '0') + (arg[len - (i * 3) - 1] - '0');
	if (len % 3 == 0)
		arr[num - 1] = 100 * (arg[0] - 48) + 10 * (arg[1] - 48) + (arg[2] - 48);
	if (len % 3 == 2)
		arr[num - 1] = 10 * (arg[0] - '0') + (arg[1] - '0');
	if (len % 3 == 1)
		arr[num - 1] = (arg[0] - '0');
	*str3 = arr;
	return (num);
}
