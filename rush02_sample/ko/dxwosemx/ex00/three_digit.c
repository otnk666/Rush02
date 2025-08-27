











#include "rush02.h"
#include <stdio.h>

int		ft_atoi(char *str)
{
	int i;
	int ans;

	i = 0;
	ans = 0;
	while (str[i] != '\0')
	{
		ans = ans * 10 + (str[i] - '0');
		++i;
	}
	return (ans);
}

int		put_third_nbr(int ans, t_dict *dict)
{
	char one_digit[2];

	one_digit[1] = '\0';
	one_digit[0] = ans / 100 + '0';
	ans %= 100;
	search(&one_digit[0], dict);
	write(1, " ", 1);
	search("100", dict);
	write(1, " ", 1);
	return (ans);
}

int		put_second_nbr(int ans, t_dict *dict)
{
	char one_digit[2];
	char two_digit[3];

	one_digit[1] = '\0';
	two_digit[1] = '0';
	two_digit[2] = '\0';
	if (20 <= ans)
	{
		one_digit[0] = ans / 10 + '0';
		ans %= 10;
		two_digit[0] = one_digit[0];
		search(two_digit, dict);
		write(1, " ", 1);
	}
	else if (10 <= ans && ans < 20)
	{
		two_digit[0] = ans / 10 + '0';
		two_digit[1] = ans % 10 + '0';
		ans = 0;
		search(two_digit, dict);
		write(1, " ", 1);
	}
	return (ans);
}

void	put_digit(int digit, t_dict *dict)
{
	int i;

	i = 0;
	while (dict[i].num != NULL)
	{
		if (dict[i].digit == digit)
		{
			write(1, " ", 1);
			search(dict[i].num, dict);
			write(1, " ", 1);
			break ;
		}
		++i;
	}
}

void	three_digit(char *str, t_dict *dict, int digit)
{
	int		ans;
	int		check;
	char	one_digit[2];

	check = 0;
	ans = ft_atoi(str);
	one_digit[1] = '\0';
	if (100 <= ans && str[0] != '0')
	{
		ans = put_third_nbr(ans, dict);
		check = 1;
	}
	if (10 <= ans && str[1] != '0')
	{
		ans = put_second_nbr(ans, dict);
		check = 1;
	}
	if (0 < ans && str[2] != '0')
	{
		one_digit[0] = ans + '0';
		check = 1;
		search(one_digit, dict);
	}
	if (3 < digit && check == 1)
		put_digit(digit, dict);
}
