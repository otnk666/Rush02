











#include "rush02.h"

void	fill_zero(char *str, char *dummy_str)
{
	int count;
	int num;
	int zero_num;
	int pos;

	count = 0;
	while (str[count])
		count++;
	num = count / 3;
	zero_num = 3 - (count % 3);
	if ((count % 3) != 0)
		num++;
	count = 0;
	if ((zero_num % 3) != 0)
	{
		while (count < zero_num)
			dummy_str[count++] = '0';
	}
	pos = 0;
	while (str[pos] != '\0')
	{
		dummy_str[count + pos] = str[pos];
		pos++;
	}
	dummy_str[count + pos] = '\0';
}

void	prt_num(int first, int second, int third)
{
	int	flag;
	int size;

	flag = 1;
	if (first != 0)
	{
		ft_putstr(g_list1[first]);
		ft_putchar(' ');
		ft_putstr(g_handred);
		flag = 0;
	}
	size = second * 10 + third;
	if (size < 20)
		put_if_space_list(g_list1[size], flag, '*');
	else
	{
		if (second != 0)
			put_if_space_list(g_list2[second - 2], flag, '*');
		if (third != 0)
			put_if_space_list(g_list1[third], flag, '-');
	}
}

void	function(char *str, int digits)
{
	int		dummy_digits;
	int		pos;

	dummy_digits = digits;
	while (digits > 0)
	{
		pos = (dummy_digits - digits) * 3;
		prt_num((str[pos] - '0'), (str[pos + 1] - '0'), (str[pos + 2] - '0'));
		if (digits > 1)
			ft_putchar(' ');
		ft_putstr(g_list3[digits - 2]);
		if (digits > 1)
			ft_putchar(' ');
		digits--;
	}
	ft_putchar('\n');
}

int		ft_strlen(char *str)
{
	int i;

	i = 0;
	while (str[i] != '\0')
		i++;
	return (i);
}
