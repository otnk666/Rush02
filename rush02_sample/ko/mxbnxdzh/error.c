











#include "rush02.h"

int	f_error_printable(char *buf, int i, int rc)
{
	int flg;

	flg = 0;
	while (i < rc && flg != -1)
	{
		while (' ' <= buf[i] && buf[i] <= '~')
			i++;
		if (buf[i] == 10)
			return (f_error_number(buf, i, rc));
		else
		{
			flg = -1;
			return (flg);
		}
	}
	return (flg);
}

int	f_error_space(char *buf, int i, int rc)
{
	int		flg;

	flg = 0;
	while (rc > i && flg >= 0)
	{
		while (buf[i] == ' ')
			i++;
		if (buf[i] == ':')
			i++;
		else
		{
			flg = -1;
			return (flg);
		}
		while (buf[i] == ' ')
			i++;
		if (!('!' <= buf[i] && buf[i] <= '~'))
		{
			flg = -1;
			return (-1);
			break ;
		}
		return (f_error_printable(buf, i, rc));
	}
	return (flg);
}

int	f_error_number(char *buf, int i, int rc)
{
	int		flg;
	char	a;

	a = ' ';
	flg = 0;
	while (rc > i && buf[i] == '\n')
	{
		if (a == buf[i])
			return (-1);
		a = buf[i];
		i = i + 1;
		return (f_error_number(buf, i, rc));
	}
	while (rc > i && flg != -1)
	{
		while (('0' <= buf[i] && buf[i] <= '9'))
			i++;
		if (!(buf[i] == ' ' || buf[i] == ':'))
		{
			flg = -1;
			return (flg);
		}
		return (f_error_space(buf, i, rc));
	}
	return (flg);
}
