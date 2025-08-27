











#include "function.h"

int		ft_isspace_colon(char *str)
{
	if (*str == ' ' || *str == '\t' || *str == '\n' || *str == '\v')
	{
		return (1);
	}
	else if (*str == '\f' || *str == '\r' || *str == ':')
	{
		return (1);
	}
	return (0);
}

int		p_con(char *str)
{
	int i;

	i = 0;
	while (*str >= 32 && *str <= 126)
	{
		i++;
		str++;
	}
	return (i);
}

t_dic	*dic_creator(char *str)
{
	int		i;
	t_dic	*dict;

	dict = malloc(line_counter(str) * sizeof(t_dic) + 1);
	i = 0;
	while (*str)
	{
		if ((*str >= '0' && *str <= '9'))
		{
			dict[i].key = ft_strncat(malloc(number_counter(str) + 1),
			str, number_counter(str));
			str += number_counter(str);
			continue ;
		}
		else if ((*str >= 32 && *str <= 126) && ft_isspace_colon(str) == 0)
		{
			dict[i].moji = ft_strncat(malloc(p_con(str) + 1), str, p_con(str));
			str += p_con(str);
			i++;
			continue ;
		}
		str++;
	}
	dict[i + 1].key = 0;
	return (dict);
}
