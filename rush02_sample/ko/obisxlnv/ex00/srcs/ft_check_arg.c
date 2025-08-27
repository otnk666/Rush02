











#include "../includes/ft_rush.h"

int		ft_str_is_numeric(char *str)
{
	int i;

	i = 0;
	if (*str == '\0')
	{
		return (1);
	}
	while (str[i] != '\0')
	{
		if ('0' <= str[i] && str[i] <= '9')
		{
			i++;
		}
		else
		{
			return (0);
		}
	}
	return (1);
}

int		ft_check_arg(int argc, char **argv)
{
	if (!(argc == 2 || argc == 3))
		return (0);
	if (!(ft_str_is_numeric(argc == 3 ? argv[2] : argv[1])))
		return (0);
	return (1);
}
