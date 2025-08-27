











#include <stdio.h>
#include <stdlib.h>
#include <unistd.h>
#include <fcntl.h>
#include "ft_pair.h"
#include "input/input.h"
#define STCP ft_strcmp

int		is_val_file(char *str)
{
	int i;

	i = open(str, O_RDONLY);
	if (i > 0)
	{
		close(i);
		return (1);
	}
	else
		return (-1);
}

int		is_num(char *str)
{
	if (!*str)
		return (1);
	while (*str)
	{
		if ((int)*str < 48 || (int)*str > 57)
			return (0);
		str++;
	}
	return (1);
}

int		check_err(int ac, char *av[])
{
	if (ac < 2 || ac > 3)
	{
		write(1, "Error\n", 6);
		return (-1);
	}
	if ((ac == 3 && !is_num(av[2])) || (ac == 2 && !is_num(av[1])))
	{
		write(1, "Error\n", 6);
		return (-1);
	}
	if (ac == 3 && !is_val_file(av[2]))
	{
		write(1, "Error\n", 6);
		return (-1);
	}
	return (1);
}

int		main(int argc, char *argv[])
{
	t_pair	*dict;
	size_t	len;
	size_t	i;

	if (check_err(argc, argv) < 0)
		return (0);
	if (argc == 2)
	{
		len = read_dict(&dict, "number.dict");
		parse_num(dict, argv[1]);
	}
	else
	{
		len = read_dict(&dict, argv[1]);
		comb_sort(dict, len, STCP);
		parse_num(dict, argv[2]);
	}
	i = 0;
	while (i < len)
	{
		free(dict[i].key);
		free(dict[i].value);
		++i;
	}
	return (0);
}
