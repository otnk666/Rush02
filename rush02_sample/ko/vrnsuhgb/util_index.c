











#include "rush02.h"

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

