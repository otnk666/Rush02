











#include "rush02.h"

int		check_unnum(char *num)
{
	int i;

	i = 0;
	while (num[i] != '\0')
	{
		if (num[i] < '0' || '9' < num[i])
			return (0);
		++i;
	}
	return (1);
}

int		check_digit(t_dict *dict)
{
	int i;
	int digit;

	i = 0;
	digit = 1;
	while (digit < 38)
	{
		if (dict[i].num == NULL)
			return (0);
		if (dict[i].digit == digit)
		{
			if (3 < digit)
				digit += 3;
			else
				++digit;
			i = -1;
		}
		++i;
	}
	return (1);
}

int		check_digit_one_two(t_dict *dict)
{
	int i;
	int count_one;
	int couunt_two;

	i = 0;
	count_one = 0;
	couunt_two = 0;
	while (dict[i].num != NULL)
	{
		if (dict[i].digit == 1)
			++count_one;
		else if (dict[i].digit == 2)
			++couunt_two;
		++i;
	}
	if (count_one != 10 || couunt_two != 18)
		return (0);
	return (1);
}

int		check_dict(t_dict *dict)
{
	int i;
	int j;

	i = 0;
	j = 0;
	while (dict[i].num != NULL)
	{
		while (dict[i].num[j] != '\0')
		{
			if (dict[i].num[j] < '0' || '9' < dict[i].num[j])
				return (0);
			++j;
		}
		++i;
	}
	if (check_digit(dict) == 0 || check_digit_one_two(dict) == 0)
		return (0);
	return (1);
}

int		check_error(int argc, char *num, t_dict *dict)
{
	if (argc < 2 || 3 < argc || check_unnum(num) == 0 || 38 < count_array(num))
	{
		write(1, "Error", 6);
		return (0);
	}
	if (check_dict(dict) == 0)
	{
		write(1, "Dict Error", 11);
		return (0);
	}
	return (1);
}
