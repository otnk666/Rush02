











#include "rush02.h"

int		call_dict_err(void)
{
	ft_putstr("Dict Error\n");
	return (0);
}

void	ft_putvalue(char *value)
{
	int	i;

	i = 0;
	while (value[i] != '\0')
		i++;
	write(1, value, i - 1);
}

int		ft_strmatch(char *s1, char *s2)
{
	unsigned int	i;
	unsigned int	len_s1;
	unsigned int	len_s2;
	int				diff;

	i = 0;
	diff = -1;
	len_s1 = 0;
	while (s1[len_s1] != '\0')
		len_s1++;
	len_s2 = 0;
	while (s2[len_s2] != '\0')
		len_s2++;
	if (len_s1 != len_s2)
		return(diff);
	else
	{
		while ((s1[i] != '\0' || s2[i] != '\0') && i < len_s1)
		{
			if ((diff = s1[i] - s2[i]) != 0)
				return (diff);
			i++;
		}
	}
	return (diff);
}

int		count_digits(char *source)
{
	int		count;

	count = 0;
	while (source[count] != '\0')
		count++;
	return (count);
}

t_index	*write_index(char *src, t_index *content)
{
	int		i;
	t_index	*result;

	i = 0;
	result = content;
	while (result != 0)
	{
		if (ft_strmatch(result->key, src) == 0)
		{
			ft_putvalue(result->value);
			write(1, " ", 1);
			return (result);
		}
		result = result->next_index;
	}
	return (0);
}

int		write_ones(char *source, char *ones, t_index *first)
{
	t_index	*result;

	if (source[2] != '0')
	{
		ones[0] = source[2];
		result = write_index(ones, first);
		if (result == 0)
		return (-1);
	}
	return (0);
}

int		write_tens(char *source, char *tens, char *ones, t_index *first)
{
	t_index	*ten_result;
	t_index	*one_result;

	if (source[1] >= '2')
	{
		tens[0] = source[1];
		if (source[2] != '0')
		{
			ones[0] = source[2];
		}
		ten_result = write_index(tens, first);
		if (ten_result == 0)
			return (-1);
		if (source[2] != '0')
		{
			one_result = write_index(ones, first);
			if (one_result == 0)
				return (-1);
		}
	}
	else if (source[1] == '1')
	{
		tens[0] = source[1];
		tens[1] = source[2];
		ten_result = write_index(tens, first);
		if (ten_result == 0)
			return (-1);
	}
	else if (source[1] == '0')
	{
		if (write_ones(source, ones, first) == -1)
			return (-1);
	}
	return (0);
}

int		write_hundreds(char *source, char *hundreds, t_index *first)
{
	t_index	*result;
	char 	tens[3];
	char	ones[2];

	tens[2] = '\0';
	tens[1] = '0';
	ones[1] = '\0';
	if (source[0] != '0')
	{
		hundreds[0] = source[0];
		result = write_index(hundreds, first);
		if (result == 0)
			return (-1);
		if (write_index("100", first) == 0)
			return (-1);
	}
	if (write_tens(source, tens, ones, first) == -1)
		return (-1);
	return (0);
}

int		each_3_digits_write(char *source, t_index *first)
{
	char	hundreds[2];

	hundreds[1] = '\0';
	if (write_hundreds(source, hundreds, first) == -1)
		return (-1);
	return (0);
}

int		is_digits_all_zero(char *digits)
{
	int		i;
	int		len_dig;

	len_dig = 0;
	while (digits[len_dig] != '\0')
		len_dig++;
	i = 0;
	while (i < len_dig)
	{
		if (digits[i] != '0')
			return (0);
		i++;
	}
	return (1);
}

void	zero_padding(char *dest, char *src)
{
	int	len_src;

	len_src = 0;
	while (src[len_src] != '\0')
		len_src++;
	len_src = (len_src >= 3) ? 3 : len_src;
	if (len_src == 3)
	{
		dest[2] = src[2];
		dest[1] = src[1];
		dest[0] = src[0];
	}
	if (len_src == 2)
	{
		dest[2] = src[1];
		dest[1] = src[0];
		dest[0] = '0';
	}
	if (len_src == 1)
	{
		dest[2] = src[0];
		dest[1] = '0';
		dest[0] = '0';
	}
}

void	build_3_digits(char *three_digits, char *src, int digits)
{
	int 	i;
	int		len_src;

	len_src = 0;
	while (src[len_src] != '\0')
		len_src++;
	len_src = (len_src >= 3) ? 3 : len_src;
	len_src = (len_src >= digits) ? digits : len_src;
	i = 0;
	while (i < len_src && (digits - 1 - i) >= 0)
	{
		three_digits[len_src - 1 - i] = src[(digits - 1) - i];
		i++;
	}
	three_digits[len_src] = '\0';
	zero_padding(three_digits, three_digits);
}

int		write_zeros(int digits, t_index *first)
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
	if (write_index(nodigits, first) == 0)
	{
		free(nodigits);
		return (-1);
	}
	free(nodigits);
	return (0);
}

int		write_large_no(char *three_d, int digits, t_index *first)
{
	int		res_digit;

	res_digit = (digits - 1) % 3 + 1;
	if (!(is_digits_all_zero(three_d)))
	{
		if (each_3_digits_write(three_d, first) == -1)
			return (-1);
		if (digits != 0)
		{
			if (write_zeros(digits, first) == -1)
				return (-1);
		}
	}
	return (0);
}

int		rec_write_vals(char *src, int digits, int count, t_index *first)
{
	char	three_digits[4];

	if (digits == 1 && src[0] == '0')
	{
		if (write_index("0", first) == 0)
			return (-1);
	}
	else if (digits <= 3)
	{
		build_3_digits(three_digits, src, digits);
		if (write_large_no(three_digits, count * 3, first) == -1)
			return (-1);
	}
	else
	{
		build_3_digits(three_digits, &(src[digits - 3]), 3);
		if (rec_write_vals(src, digits - 3, ++count, first) == -1)
			return (-1);
		if (write_large_no(three_digits, --count * 3, first) == -1)
			return (-1);
	}
	return (0);
}
