











#include "header.h"

int		is_all_numeric(char *str)
{
	int i;

	i = 0;
	while (str[i])
	{
		if (!(47 < str[i] && str[i] < 58))
			return (0);
		i++;
	}
	return (1);
}

int		count_zero(char *str)
{
	int count;
	int i;

	i = 0;
	count = 0;
	while (str[i])
	{
		if (str[i] == '0')
			count++;
		i++;
	}
	return (count);
}

int		is_all_zero(char *str)
{
	int i;

	i = 1;
	while (str[i])
	{
		if (str[i] != '0')
			return (0);
		i++;
	}
	return (1);
}

int		ft_atoi(char *str)
{
	int	result;

	result = 0;
	while (*str)
	{
		result = result * 10;
		result = result + *str++ - 48;
	}
	return (result);
}

void	set_value_to_array(t_dict_data *dict_, int line_count)
{
	int i;

	i = 0;
	while (i < line_count)
	{
		if (ft_strlen(dict_[i].key) < 3 && is_all_numeric(dict_[i].key))
		{
			g_numbers[ft_atoi(dict_[i].key)] = dict_[i].value;
		}
		if (dict_[i].key[0] == '1' && is_all_zero(dict_[i].key))
		{
			if (count_zero(dict_[i].key) == 2)
				g_hundreds[0] = dict_[i].value;
			else if (count_zero(dict_[i].key) % 3 == 0)
				g_hundreds[count_zero(dict_[i].key) / 3] = dict_[i].value;
		}
		i++;
	}
}
