











#include "detect_num.h"
#include <unistd.h>
#include <stdio.h>
#define STCP ft_strncmp
#define FO format_output

int		numlen(char *num)
{
	int i;

	i = 0;
	while (*num++ == '0')
		i++;
	return (3 - i);
}

void	format_output(char *str, int is_head)
{
	int		len;

	if (is_head <= 0)
		write(1, " ", 1);
	len = strlength(str);
	write(1, str, len);
}

int		tridigits_iftwo(t_pair *dict, char *num, int is_head)
{
	char	c[3];
	int		i;

	i = 0;
	while (i < 3)
	{
		c[i] = '0';
		i++;
	}
	if (*(num + 1) == '0')
		return (1);
	else if (STCP(num + 1, "20", 2) < 0)
		FO(dict[linear_search(dict, num + 1, 2, STCP)].value, is_head--);
	else
	{
		c[1] = *(num + 1);
		c[2] = '0';
		FO(dict[linear_search(dict, c + 1, 2, STCP)].value, is_head--);
		return (1);
	}
	return (2);
}

void	convert_tridigits(t_pair *dict, char *num, int dg, int is_h)
{
	int len;

	if (!ft_strncmp(num, "000", 3) && !dg)
	{
		FO(dict[linear_search(dict, "0", 1, STCP)].value, is_h--);
	}
	len = numlen(num);
	if (len == 3)
	{
		FO(dict[linear_search(dict, num, 1, STCP)].value, is_h--);
		put_big_digits(dict, 3);
		len--;
	}
	if (len == 2)
		len = tridigits_iftwo(dict, num, is_h--);
	if (len == 1)
		if (*(num + 2) != '0')
			FO(dict[linear_search(dict, num + 2, 1, STCP)].value, is_h--);
	return ;
}
