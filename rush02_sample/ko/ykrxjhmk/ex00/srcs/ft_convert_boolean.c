











#include <unistd.h>
#include <stdlib.h>
#include <ft_lib.h>
#include <stdio.h>
#include <fcntl.h>

t_boolean			ft_convert(t_dict *dict, unsigned long number,
							t_boolean *put_space, t_boolean print)
{
	int				index;
	unsigned long	mult;
	unsigned long	value;

	if ((number <= 20 && ft_convert_short(dict, number, 0, false))
			|| (ft_convert_check_dict(dict, number) != ERROR
					&& !ft_convert_value_ten(number)))
		return (ft_convert_short(dict, number, put_space, print));
	index = dict->size - 1;
	while ((value = dict->entries[index].value) != 0)
	{
		if (number % value != number)
		{
			mult = number / value;
			if (value > 99)
				if (!ft_convert(dict, mult, put_space, print))
					return (false);
			ft_convert_print(print, put_space, dict->entries[index].str);
			if (number - mult * value == 0)
				return (true);
			return (ft_convert(dict, number - mult * value, put_space, print));
		}
		index--;
	}
	return (true);
}

t_boolean			ft_convert_short(t_dict *dict, unsigned long number,
								t_boolean *put_sp, t_boolean prnt)
{
	int		dict_index;

	dict_index = ft_convert_check_dict(dict, number);
	if (dict_index == ERROR)
		return (false);
	ft_convert_print(prnt, put_sp, dict->entries[dict_index].str);
	return (true);
}

t_boolean			ft_convert_value_ten(unsigned long number)
{
	unsigned long		power;

	power = 1;
	while (power <= number)
	{
		if (power == number)
			return (true);
		power *= 10;
	}
	return (false);
}
