











#include "rush02.h"

void	search_many_digits(char *argv, t_dict *dictionary, int len)
{
	int		mod;
	char	three[4];
	char	two[3];
	char	one[2];
	char	*rest;

	mod = len % 3;
	if (argv[0] == '0')
	{
		rest = &argv[1];
		new_search(rest, dictionary);
		return ;
	}
	if (mod == 0)
		split_array_search(argv, dictionary, len, three);
	if (mod == 1)
		split_array_search(argv, dictionary, len, one);
	if (mod == 2)
		split_array_search(argv, dictionary, len, two);
}

void	search_three_digits(char *argv, t_dict *dictionary)
{
	char hundred_digit[2];
	char underten_digit[3];
	char *rest;

	if (argv[0] == '0')
	{
		rest = &argv[1];
		new_search(rest, dictionary);
		return ;
	}
	hundred_digit[0] = argv[0];
	hundred_digit[1] = '\0';
	underten_digit[0] = argv[1];
	underten_digit[1] = argv[2];
	underten_digit[2] = '\0';
	search(hundred_digit, dictionary);
	search("100", dictionary);
	new_search(underten_digit, dictionary);
}

void	search_two_digits(char *argv, t_dict *dictionary)
{
	char ten_digit[3];
	char one_digit[2];
	char *rest;

	if (argv[0] == '0')
	{
		rest = &argv[1];
		new_search(rest, dictionary);
		return ;
	}
	ten_digit[0] = argv[0];
	ten_digit[1] = '0';
	ten_digit[2] = '\0';
	one_digit[0] = argv[1];
	one_digit[1] = '\0';
	new_search(ten_digit, dictionary);
	new_search(one_digit, dictionary);
}

int		search(char *argv, t_dict *dictionary)
{
	int		i;
	int		flag;

	flag = 1;
	i = 1;
	if (array_len(argv) == 1 && argv[0] == '0')
		return (0);
	while (dictionary[i].digits != -1)
	{
		if (ft_strcmp(argv, dictionary[i].num) == 0)
		{
			flag = 0;
			print_string(dictionary[i].words);
			break ;
		}
		++i;
	}
	return (flag);
}

void	new_search(char *argv, t_dict *dictionary)
{
	int len;

	len = array_len(argv);
	if (len <= 2)
	{
		if (search(argv, dictionary) == 0)
			return ;
	}
	if (len == 2)
		search_two_digits(argv, dictionary);
	if (len == 3)
		search_three_digits(argv, dictionary);
	if (len >= 4)
		search_many_digits(argv, dictionary, len);
}
