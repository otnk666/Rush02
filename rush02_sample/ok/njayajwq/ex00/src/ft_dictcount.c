











#include "ft_rush.h"

int		check_mode0(char c)
{
	if (c >= '0' && c <= '9')
		return (1);
	else if (c == '\n')
		return (0);
	else
		return (-1);
}

int		check_mode1(char c)
{
	if (c >= '0' && c <= '9')
		return (1);
	else if (c == ' ')
		return (2);
	else if (c == ':')
		return (3);
	else if (c == '\n')
		return (-1);
	else
		return (-1);
}

int		check_mode2(char c, int mode)
{
	if (c == ' ')
	{
		if (mode == 2)
			return (2);
		else if (mode == 3)
			return (3);
	}
	else if (mode == 2 && c == ':')
		return (3);
	else if (mode == 3 && c > ' ' && c <= '~')
	{
		return (4);
	}
	else if (c == '\n')
	{
		return (-1);
	}
	else
		return (-1);
	return (-1);
}

int		check_mode3(char c)
{
	if (c >= ' ' && c <= '~')
		return (4);
	else if (c == '\n')
		return (5);
	else
		return (-1);
}

int		str_checker(char c, int mode)
{
	if (mode < 0)
	{
		if (c == '\n')
			return (0);
		return (mode);
	}
	else if (mode == 0)
		return (check_mode0(c));
	else if (mode == 1)
		return (check_mode1(c));
	else if (mode == 2)
		return (check_mode2(c, mode));
	else if (mode == 3)
		return (check_mode2(c, mode));
	else if (mode == 4)
		return (check_mode3(c));
	return (-1);
}
