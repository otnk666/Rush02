











#include "rush02.h"

int		max_len(char *argv, t_dict *dict)
{
	int i;
	int max;

	i = 0;
	max = 0;
	while (dict[i].digits != -1)
	{
		if (max < dict[i].digits)
		{
			max = dict[i].digits;
		}
		++i;
	}
	if (array_len(argv) > max)
		return (1);
	return (0);
}

void	search_beggins(char *argv, t_dict *dictionary)
{
	int len;

	len = array_len(argv);
	if (is_number(argv) == 1 || count_zero(argv) > 1 ||
	max_len(argv, dictionary) == 1)
	{
		write(1, "Error", 5);
		return ;
	}
	else if (len == 1 && argv[0] == '0')
		print_string(dictionary[0].words);
	else
		new_search(argv, dictionary);
}

void	search_based_on_digits(char c, int d, t_dict *dictionary)
{
	int i;

	i = 0;
	while (dictionary[i].digits != -1)
	{
		if (dictionary[i].start == c && dictionary[i].digits == d)
		{
			print_string(dictionary[i].words);
			break ;
		}
		++i;
	}
}

void	split_array_search(char *argv, t_dict *dict, int len, char *ln)
{
	int		i;
	int		n;
	char	*reminder;

	i = 0;
	if (len % 3 == 0)
		n = 3;
	else
		n = len % 3;
	while (i < n)
	{
		ln[i] = argv[i];
		++i;
	}
	ln[i] = '\0';
	reminder = &argv[i];
	new_search(ln, dict);
	search_based_on_digits('1', ((len - 1) / 3) * 3 + 1, dict);
	new_search(reminder, dict);
}
