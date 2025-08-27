











#include "rush02.h"

int		each_3_digits_search(char *source, t_index *first)
{
	char	hundreds[2];

	hundreds[1] = '\0';
	if (search_hundreds(source, hundreds, first) == -1)
		return (-1);
	return (0);
}

int		search_zeros(int digits, t_index *first)
{
	char	*nodigits;
	int		nod_size;
	int		i;

	nod_size = digits + 2;
	nodigits = malloc(sizeof(char) * (unsigned int)nod_size);
	nodigits[0] = '1';
	nodigits[nod_size - 1] = '\0';
	i = 1;
	while (i < nod_size - 1)
	{
		nodigits[i] = '0';
		i++;
	}
	if (search_index(nodigits, first) == 0)
	{
		free(nodigits);
		return (-1);
	}
	free(nodigits);
	return (0);
}

int		search_large_no(char *three_d, int digits, t_index *first)
{
	int		res_digit;

	res_digit = (digits - 1) % 3 + 1;
	if (!(is_digits_all_zero(three_d)))
	{
		if (each_3_digits_search(three_d, first) == -1)
			return (-1);
		if (digits != 0)
		{
			if (search_zeros(digits, first) == -1)
				return (-1);
		}
	}
	return (0);
}

int		rec_search_vals(char *src, int digits, int count, t_index *first)
{
	char	three_digits[4];

	if (digits == 1 && src[0] == '0')
	{
		if (search_index("0", first) == 0)
			return (-1);
	}
	else if (digits <= 3)
	{
		build_3_digits(three_digits, src, digits);
		if (search_large_no(three_digits, count * 3, first) == -1)
			return (-1);
	}
	else
	{
		build_3_digits(three_digits, &(src[digits - 3]), 3);
		if (rec_search_vals(src, digits - 3, ++count, first) == -1)
			return (-1);
		if (search_large_no(three_digits, --count * 3, first) == -1)
			return (-1);
	}
	return (0);
}
