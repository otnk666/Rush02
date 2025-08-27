











#include <unistd.h>
#include <sys/types.h>
#include <sys/stat.h>
#include <fcntl.h>
#include <unistd.h>
#include <stdlib.h>
#include <stdio.h>
#include "rush_02_01.h"
#include "rush_02_02.h"
#include "rush_02_03.h"

extern char	*g_single_digits[];
extern char	*g_two_digits[];
extern char	*g_tens_multiple[];
extern char	*g_tens_power[];

int		count_length(char *num)
{
	int		n;

	n = 0;
	while (num[n] != '\0')
		n++;
	return (n);
}

void	one_digit(int len, int len_adjust, char *num, char *buf)
{
	if (*num - '0' != 0)
	{
		ft_changenum(1, buf, g_single_digits[*num - '0']);
		ft_changenum(0, buf, g_tens_power[(len - len_adjust) / 3]);
	}
}

void	too_digits(int len, int len_adjust, char *num, char *buf)
{
	int		sum;

	if (*num == '1')
	{
		sum = *num - '0' + *(num + 1) - '0';
		ft_changenum(1, buf, g_two_digits[sum]);
	}
	else if (*num == '2' && *(num + 1) == '0')
	{
		ft_changenum(1, buf, g_tens_multiple[2]);
		return ;
	}
	else
	{
		ft_changenum(1, buf, g_tens_multiple[*num - '0']);
		num++;
		if (*num != '0')
			ft_changenum(0, buf, g_single_digits[*num - '0']);
	}
	if (len > 3)
		ft_changenum(0, buf, g_tens_power[(len - len_adjust) / 3]);
}

void	three_digits_2(int len, int len_adjust, char *num, char *buf)
{
	int		sum;

	if (*num == '1')
	{
		sum = *num - '0' + *(num + 1) - '0';
		ft_changenum(0, buf, g_two_digits[sum]);
		return ;
	}
	else if (*num == '2' && *(num + 1) == '0')
	{
		ft_changenum(0, buf, g_tens_multiple[2]);
		return ;
	}
	else
	{
		ft_changenum(0, buf, g_tens_multiple[*num - '0']);
		num++;
		if (*num != '0')
			ft_changenum(0, buf, g_single_digits[*num - '0']);
	}
	if (len > 3)
		ft_changenum(0, buf, g_tens_power[(len - len_adjust) / 3]);
}

void	three_digits(int len, int len_adjust, char *num, char *buf)
{
	int		spc;

	spc = 0;
	if (*(num - 1) == '\0')
		spc = 1;
	if (*num == '\0')
		return ;
	if (*num != '0')
	{
		ft_changenum(spc, buf, g_single_digits[*num - '0']);
		ft_changenum(0, buf, g_tens_power[0]);
	}
	num++;
	three_digits_2(len, len_adjust, num, buf);
}
