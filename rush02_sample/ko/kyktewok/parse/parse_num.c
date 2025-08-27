











#include "../ft_pair.h"
#include "parse_num.h"
#include <stdlib.h>
#include <unistd.h>
#include <stdio.h>
#define LS linear_search

char	*pos_key(int strlen)
{
	char *c;

	c = malloc(sizeof(char) * strlen);
	c[0] = '1';
	while (strlen-- > 1)
	{
		c[strlen] = '0';
	}
	return (c);
}

void	put_big_digits(t_pair *dict, int pos, int is_head)
{
	int len;

	if (is_head <= 0)
		write(1, " ", 1);
	len = strlength(dict[LS(dict, pos_key(pos), pos, ft_strncmp)].value);
	write(1, dict[LS(dict, pos_key(pos), pos, ft_strncmp)].value, len);
	return ;
}

char	*put_trinum(char *str, int pos, int size)
{
	char	*c;
	int		i;

	i = 0;
	c = malloc(sizeof(char) * 3);
	while (i < 3 - size)
	{
		c[i] = '0';
		i++;
	}
	str += pos;
	while (i < 3)
	{
		c[i] = *str;
		str++;
		i++;
	}
	return (c);
}

int		parse_num_head(t_pair *dict, int mod, int len, char *str)
{
	char *c;

	len -= mod;
	c = put_trinum(str, 0, mod);
	convert_tridigits(dict, c, len, 1);
	free(c);
	return (len);
}

void	parse_num(t_pair *dict, char *str)
{
	char	*c;
	int		len;
	int		mod;
	int		is_head;

	len = strlength(str);
	is_head = 1;
	if ((mod = len % 3) != 0)
	{
		len = parse_num_head(dict, mod, len, str);
		is_head = 0;
	}
	while (len > 0)
	{
		if (ft_strncmp(c, "000", 3) && len + mod >= len + 1)
			put_big_digits(dict, len + 1, is_head--);
		c = put_trinum(str, mod, 3);
		if (len == 3)
			len = 0;
		convert_tridigits(dict, c, len, is_head--);
		free(c);
		len -= 3;
		mod += 3;
	}
	write(1, "\n", 1);
}
