











#include "function.h"

int		ft_check_digit(char *str)
{
	while (*str)
	{
		if (*str != '0')
			return (1);
		str++;
	}
	return (0);
}

int		ft_is_digit(char c)
{
	if (c >= '0' && c <= '9')
		return (1);
	return (0);
}

int		ft_check_arg(char *str)
{
	if (ft_strlen(str) > 1 && *str == '0')
		return (1);
	while (*str)
	{
		if (!(ft_is_digit(*str)))
			return (1);
		str++;
	}
	return (0);
}

int		ft_is_follow_rule(char *str)
{
	int		is_valid;

	is_valid = 0;
	if (!(*str >= '0' && *str <= '9'))
		return (is_valid);
	while (*str >= '0' && *str <= '9')
		str++;
	while (ft_is_space(*str))
		str++;
	if (*str != ':')
		return (is_valid);
	str++;
	while (ft_is_space(*str))
		str++;
	if (*str >= 32 && *str < 127)
		str++;
	is_valid = 1;
	return (is_valid);
}
