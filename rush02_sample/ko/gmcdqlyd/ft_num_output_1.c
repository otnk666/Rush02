











#include <stdlib.h>
#include <unistd.h>
#include <stdio.h>

int		ft_strlen(char *str)
{
	int i;

	i = 0;
	while (str[i])
		i++;
	return (i);
}

void	ft_numunit_put(char **num_unit, char *arg_num, int k, int i)
{
	int j;

	while (arg_num[k])
	{
		j = 0;
		while (j < 3)
		{
			num_unit[i][j] = arg_num[k];
			k++;
			j++;
		}
		num_unit[i][j] = '\0';
		i++;
	}
}

int		ft_num_calc(int arg_digit, char **num_unit, char *arg_num)
{
	int i;
	int k;

	i = 0;
	k = 0;
	if (arg_digit % 3 == 1)
	{
		num_unit[i][0] = '0';
		num_unit[i][1] = '0';
		num_unit[i][2] = arg_num[k];
		num_unit[i][3] = '\0';
		i += 1;
		k += 1;
	}
	else if (arg_digit % 3 == 2)
	{
		num_unit[i][0] = '0';
		num_unit[i][1] = arg_num[k];
		num_unit[i][2] = arg_num[k + 1];
		num_unit[i][3] = '\0';
		i += 1;
		k += 2;
	}
	return (k);
}

void	ft_num_output(char *arg_num)
{
	int		arg_digit;
	int		arg_dig_unit;
	char	**num_unit;
	int		i;
	int		k;

	arg_digit = 0;
	arg_digit = ft_strlen(arg_num);
	arg_dig_unit = 0;
	arg_dig_unit = ((arg_digit - 1) / 3) + 1;
	num_unit = (char **)malloc(sizeof(char *) * (arg_dig_unit + 1));
	i = 0;
	while (arg_dig_unit > i)
	{
		num_unit[i] = (char *)malloc(sizeof(char) * 4);
		i++;
	}
	k = 0;
	i = 0;
	k = ft_num_calc(arg_digit, num_unit, arg_num);
	if (k > 0)
		i = 1;
	ft_numunit_put(num_unit, arg_num, k, i);
}
