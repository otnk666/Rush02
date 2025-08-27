











#include <stdio.h>
#include <stdlib.h>
#include <stdbool.h>
#include <unistd.h>
#include "ft_header.h"

char	*make_num(char *p, int n, int digit)
{
	char	*q;
	int		i;

	if (!(q = (char *)malloc(sizeof(char) * (digit + 1))))
		return (NULL);
	i = -1;
	while (++i < digit)
		q[i] = (i < n ? p[i] : '0');
	q[i] = '\0';
	return (q);
}

char	*print_digit(int digit, t_dict *dict, char *mes)
{
	char one;
	char *str1;
	char *str2;

	one = '1';
	if (!(str1 = make_num(&one, 1, digit)))
		return (NULL);
	if (!(str2 = find_dict(dict, str1)))
		return (NULL);
	if (!(mes = message_join(mes, str2, " ")))
		return (NULL);
	free(str1);
	return (mes);
}

char	*print_100units(char *p, int n, t_dict *dict, char *mes)
{
	int		i;
	char	*str1;
	char	*str2;
	int		digit;
	int		number;

	i = -1;
	while (++i < n)
	{
		digit = n - i;
		number = (p[i] == '1' && digit == 2 ? 2 : 1);
		if (p[i] == '0')
			continue ;
		if (!(str1 = make_num(p + i, number, (digit == 3 ? 1 : digit))))
			return (NULL);
		if (!(str2 = find_dict(dict, str1)))
			return (NULL);
		if (!(mes = message_join(mes, str2, " ")))
			return (NULL);
		if (digit == 3)
			if (!(mes = print_digit(digit, dict, mes)))
				return (NULL);
		i += (number - 1);
	}
	return (mes);
}

char	*print_num2(t_dict *dict, char *input, int digit, char *mes)
{
	int i;
	int j;
	int number;

	i = 0;
	number = 0;
	while ((i += number) < digit)
	{
		number = ((digit - i) % 3 == 0 ? 3 : (digit - i) % 3);
		j = -1;
		while (++j < number)
			if (input[i + j] != '0')
				break ;
		if (j == number)
			continue ;
		if (!(mes = print_100units(input + i, number, dict, mes)))
			return (NULL);
		if ((digit - i) >= 4)
			if (!(mes = print_digit(((digit - i - 1) / 3) * 3 + 1, dict, mes)))
				return (NULL);
	}
	return (mes);
}

int		print_num(t_dict *dict, char *input)
{
	char	*mes;
	int		digit;
	int		j;

	mes = NULL;
	digit = ft_strlen(input);
	j = 0;
	while (++j < digit && *input == '0')
	{
		input++;
		digit--;
	}
	if (digit == 1 && *input == '0')
		mes = find_dict(dict, "0");
	else
		mes = print_num2(dict, input, digit, mes);
	if (mes)
	{
		ft_putstr(mes);
		write(1, "\n", 1);
	}
	return (mes ? 0 : 1);
}
