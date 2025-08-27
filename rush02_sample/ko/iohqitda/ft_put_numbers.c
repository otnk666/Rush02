











#include "rs.h"
#include <unistd.h>

char		*ft_get_tens_number(char *c)
{
	char *str;

	str = (char *)malloc(2 * sizeof(char));
	*str = *c;
	*(str + 1) = '0';
	return (str);
}

int			ft_put_hands_num(int size, char *str, t_dict **pool)
{
	int		i;
	int		nzeroflag;

	i = 0;
	nzeroflag = 0;
	if (size == 3)
	{
		if (*(str + i) != '0')
		{
			ft_putstr(ft_search_bykey(1, str + i, pool));
			ft_putstr(ft_search_bydigit(3, pool));
			nzeroflag = 1;
		}
		i++;
		size--;
	}
	if (size == 2)
		ft_put_hands_num2(2, str, pool);
	return (0);
}

int			ft_put_hands_num2(int size, char *str, t_dict **pool)
{
	int		i;
	char	*pt;

	i = 0;
	if (size == 2)
	{
		if (*(str + i) >= '2')
		{
			pt = ft_get_tens_number(str + i);
			ft_putstr(ft_search_bykey(2, pt, pool));
			free(pt);
		}
		if (*(str + i) == '1')
		{
			ft_putstr(ft_search_bykey(2, str + i, pool));
			size--;
		}
		i++;
		size--;
	}
	if (size == 1)
		if (*(str + i) != '0')
			ft_putstr(ft_search_bykey(1, str + i, pool));
	return (0);
}

void		ft_put_all_numbers(char *str, t_dict **pool)
{
	int i;
	int len;
	int mod;
	int dig;

	i = 0;
	mod = 0;
	dig = 0;
	len = ft_strlen(str);
	mod = len % 3;
	if (0 < mod)
	{
		ft_put_hands_num(mod, str + i, pool);
		dig = len - i - 2;
		if (len - i >= 4)
			ft_putstr(ft_search_bydigit(dig, pool));
		i += mod;
	}
}

void		ft_put_all_numbers2(char *str, t_dict **pool)
{
	int i;
	int len;
	int dig;

	i = 0;
	len = ft_strlen(str);
	while (i < len)
	{
		if (ft_put_hands_num(3, str + i, pool))
		{
			dig = len - i - 2;
			if (len - i >= 4)
				ft_putstr(ft_search_bydigit(dig, pool));
		}
		i += 3;
	}
}
