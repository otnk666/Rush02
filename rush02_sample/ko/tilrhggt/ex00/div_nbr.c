











#include "rush02.h"

int		check_zero(char *num, t_dict *dict)
{
	int i;
	int size;

	i = 0;
	size = count_array(num);
	if (size == 1 && num[0] == '0')
	{
		search("0", dict);
		return (0);
	}
	else if (num[0] == '0')
	{
		write(1, "Error", 6);
		return (0);
	}
	return (1);
}

int		count_digit(char *str)
{
	int i;
	int digit;
	int check;

	i = 0;
	digit = 0;
	check = 0;
	while (str[i] != '\0')
	{
		if (str[i] == '0' && check == 0)
		{
			++i;
			continue ;
		}
		check = 1;
		++i;
		++digit;
	}
	return (digit);
}

void	make_three_nbrs(char *three_nbrs, char *num, int j)
{
	three_nbrs[0] = '0';
	three_nbrs[1] = '0';
	three_nbrs[2] = '0';
	three_nbrs[0] = num[j];
	three_nbrs[1] = num[j + 1];
	three_nbrs[2] = num[j + 2];
}

int		first_put(char *three_nbrs, char *num, t_dict *dict, int digit)
{
	int mod;

	mod = digit % 3;
	if (mod == 1)
		three_nbrs[2] = num[0];
	else if (mod == 2)
	{
		three_nbrs[1] = num[0];
		three_nbrs[2] = num[1];
		digit -= 1;
	}
	else if (mod == 0)
	{
		three_nbrs[0] = num[0];
		three_nbrs[1] = num[1];
		three_nbrs[2] = num[2];
		digit -= 2;
	}
	three_digit(three_nbrs, dict, digit);
	return (digit);
}

void	div_nbr(char *num, t_dict *dict)
{
	int		j;
	int		mod;
	int		digit;
	char	three_nbrs[4];

	j = 0;
	digit = count_digit(num);
	mod = digit % 3;
	if (mod == 0)
		mod = 3;
	three_nbrs[0] = '0';
	three_nbrs[1] = '0';
	three_nbrs[2] = '0';
	three_nbrs[3] = '\0';
	if (check_zero(num, dict) == 0)
		return ;
	digit = first_put(three_nbrs, num, dict, digit);
	j += mod;
	while (0 < digit)
	{
		make_three_nbrs(three_nbrs, num, j);
		j += 3;
		digit -= 3;
		three_digit(three_nbrs, dict, digit);
	}
}
