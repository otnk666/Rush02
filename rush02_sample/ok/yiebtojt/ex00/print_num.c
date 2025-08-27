











#include "ft.h"

int	g_state = OUT;

void	ft_print_word(char *word)
{
	if (g_state == IN)
	{
		if (*word)
			ft_putstr(" ");
		ft_putstr(word);
	}
	else
	{
		ft_putstr(word);
		g_state = IN;
	}
}

void	print_tens(char *num, t_dict dict)
{
	if (*num == '1')
		ft_print_word(dict.twos[(*num - '0' + *(num + 1) - '0')]);
	else
	{
		ft_print_word(dict.tens[(*num - '0')]);
		if ((*num - '0') != 0 && *(num + 1) != '0')
		{
			ft_putstr("-");
			g_state = OUT;
		}
		if (*(num + 1) != '0')
			ft_print_word(dict.ones[*(num + 1) - '0']);
	}
}

void	print_hundreds(char *num, t_dict dict)
{
	int len;

	if ((len = ft_strlen(num)) > 3 || len == 0)
		return ;
	if (len == 1)
	{
		ft_print_word(dict.ones[*num - '0']);
		return ;
	}
	else if (len == 3)
	{
		if (*num - '0' != 0)
		{
			ft_print_word(dict.ones[*num - '0']);
			ft_print_word(dict.pows[0]);
		}
		++num;
	}
	print_tens(num, dict);
}

void	print_segment(char *num, t_dict dict, int pow, int len)
{
	char	*segment;
	int		i;

	if (!(segment = (char *)malloc(sizeof(char) * (len + 1))))
		return ;
	i = -1;
	while (++i < len)
		segment[i] = num[i];
	segment[i] = '\0';
	print_hundreds(segment, dict);
	free(segment);
	if (!(*num == '0' && *(num + 1) == '0' && *(num + 2) == '0'))
		if (pow)
			ft_print_word(dict.pows[pow]);
}

int		print_num(char *num, t_dict dict)
{
	int len;
	int pow;

	if ((len = ft_strlen(num)) > ft_strslen(dict.pows) * 3)
		return (FAIL);
	pow = (len / 3) - (len % 3 ? 0 : 1);
	if (len <= 3)
		print_hundreds(num, dict);
	else
	{
		if (len % 3 != 0)
		{
			print_segment(num, dict, pow--, len % 3);
			num = num + len % 3;
		}
		while (pow > 0)
		{
			print_segment(num, dict, pow--, 3);
			num = num + 3;
		}
		print_segment(num, dict, 0, 3);
	}
	return (SUCCESS);
}
