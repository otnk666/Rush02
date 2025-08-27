











#include <unistd.h>
#include "ft_string.h"

int		check_space_1(char *dict, int *i)
{
	if (dict[*i + 1] == ' ')
	{
		(*i)++;
		while (dict[*i] == ' ')
			(*i)++;
		if (dict[*i] != ':')
		{
			print_dict_error();
			return (-1);
		}
		else
			(*i)--;
	}
	return (0);
}

int		check_space_2(char *dict, int *i)
{
	if (dict[*i] == ' ')
	{
		while (dict[*i] == ' ')
			(*i)++;
		if (!(' ' <= dict[*i] && dict[*i] <= '~'))
		{
			print_dict_error();
			return (-1);
		}
	}
	return (0);
}

int		check_printable(char *dict, int *i)
{
	if (' ' <= dict[*i] && dict[*i] <= '~')
	{
		while (' ' <= dict[*i] && dict[*i] <= '~')
			(*i)++;
		if (dict[*i] != '\n')
		{
			print_dict_error();
			return (-1);
		}
		while (dict[*i] == '\n')
			(*i)++;
		(*i)--;
	}
	else
	{
		print_dict_error();
		return (-1);
	}
	return (0);
}

int		check_colon(char *dict, int *i)
{
	if (dict[*i + 1] == ':')
	{
		*i = *i + 2;
		if (check_space_2(dict, i) == -1)
			return (-1);
		if (check_printable(dict, i) == -1)
			return (-1);
	}
	return (0);
}

int		dict_check(char *dict, int i)
{
	if (index_0_check(dict) == -1)
		return (-1);
	while (dict[i] != '\0')
	{
		while ('0' <= dict[i] && dict[i] <= '9')
		{
			if (check_space_1(dict, &i) == -1)
				return (-1);
			if (check_colon(dict, &i) == -1)
				return (-1);
			if (dict[i + 1] == '\0')
			{
				i++;
				continue;
			}
			if (!(('0' <= dict[i + 1] && dict[i + 1] <= '9')))
			{
				print_dict_error();
				return (-1);
			}
			i++;
		}
	}
	return (0);
}
