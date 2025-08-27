











#include "ft.h"

void	zero(void)
{
	char	*value;

	value = find_entry("0", NO_NEED_FREE, MUST_EXIST);
	if (value)
		g_str = value;
}

void	one_digit(char one_digit, int num_of_zero)
{
	char	str[2];
	char	*value;

	if (one_digit != '0')
	{
		str[0] = one_digit;
		str[1] = '\0';
		if ((value = find_entry(str, NO_NEED_FREE, MUST_EXIST)) != 0)
			strjoin(g_str, value, SEP);
	}
	if (num_of_zero != 0)
	{
		if ((value = find_entry(append_zeros('1', num_of_zero),
								MUST_FREE, MUST_EXIST)) != 0)
			strjoin(g_str, value, SEP);
	}
}

void	two_digit(char *two_digit, int num_of_zero)
{
	char	*value;
	char	*new;

	if ((value = find_entry(two_digit, NO_NEED_FREE, MIGHT_NOT_EXIST)) != 0)
	{
		strjoin(g_str, value, SEP);
		if (num_of_zero != 0)
		{
			if ((value = find_entry(append_zeros('1', num_of_zero),
					MUST_FREE, MUST_EXIST)) != 0)
				strjoin(g_str, value, SEP);
		}
	}
	else
	{
		if (two_digit[0] != '0')
			strjoin(g_str, find_entry(append_zeros(two_digit[0], 1),
					MUST_FREE, MUST_EXIST), SEP);
		one_digit(two_digit[1], num_of_zero);
	}
}

void	three_digit(char *three_digit, int num_of_zero)
{
	char	*value;
	char	*new;

	if ((value = find_entry(three_digit, NO_NEED_FREE, MIGHT_NOT_EXIST)) != 0)
	{
		three_digit[0] == '1' ? one_digit('1', 0) : NULL;
		strjoin(g_str, value, SEP);
		if (num_of_zero != 0)
		{
			if ((value = find_entry(append_zeros('1', num_of_zero),
					MUST_FREE, MUST_EXIST)) != 0)
				strjoin(g_str, value, SEP);
		}
	}
	else if (!is_all_zero(three_digit))
	{
		if (three_digit[0] != '0')
		{
			one_digit(three_digit[0], 0);
			if ((value = find_entry(append_zeros('1', 2),
					MUST_FREE, MUST_EXIST)) != 0)
				strjoin(g_str, value, SEP);
		}
		two_digit(&three_digit[1], num_of_zero);
	}
}

void	set_g_str(char *str, int num_of_zero)
{
	int		size;
	char	*high_digit;
	char	*low_digit;

	size = g_dict_err ? -1 : ft_strlen(str);
	if (size == 1 && str[0] == '0')
		zero();
	if (size > 3 && !g_dict_err)
	{
		high_digit = slice(str, 0, size - 3);
		low_digit = slice(str, size - 3, size);
		set_g_str(high_digit, num_of_zero + 3);
		g_is_hun && !is_all_zero(low_digit) ? strjoin(g_str, "", "-") : NULL;
		set_g_str(low_digit, num_of_zero);
		free(high_digit);
		free(low_digit);
	}
	if (size == 1)
		one_digit(str[0], num_of_zero);
	if (size == 2)
		two_digit(str, num_of_zero);
	if (size == 3)
		three_digit(str, num_of_zero);
}
