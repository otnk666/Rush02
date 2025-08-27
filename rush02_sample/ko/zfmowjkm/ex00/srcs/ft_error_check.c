











#include "../includes/ft_rush.h"

int			is_arg_error(int argc, char *argv[])
{
	int		i;
	char	c;

	i = 0;
	if (argc == 1 || argc >= 4)
	{
		ft_putstr(OUTPUT_ERR);
		return (1);
	}
	else if (argc == 2 || argc == 3)
	{
		while (argv[argc - 1][i])
		{
			c = argv[argc - 1][i];
			if (c < '0' || '9' < c)
			{
				ft_putstr(OUTPUT_ERR);
				return (1);
			}
			i++;
		}
	}
	return (0);
}

int			is_line_error(char *str)
{
	int		i;

	i = 0;
	while ('0' <= str[i] && str[i] <= '9')
		i++;
	if (i == 0)
		return (1);
	while (str[i] == ' ')
		i++;
	if (str[i] == ':')
		i++;
	else
		return (1);
	while (str[i] == ' ')
		i++;
	if (str[i] != ' ' && str[i] != '\0' && str[i] != '\n')
		return (0);
	return (1);
}
