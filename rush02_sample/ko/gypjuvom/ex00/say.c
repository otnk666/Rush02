











#include <unistd.h>
#include <stdio.h>

extern char	*g_dict[];

int		ft_atoi(char *str)
{
	int	isnegative;
	int	digit;
	int	retnum;

	retnum = 0;
	isnegative = 0;
	while (*str == ' ' && *str != '\0')
		str++;
	while (!(*str >= '0' && *str <= '9') && *str != '\0')
	{
		if (*str == '-')
			isnegative ^= 1;
		str++;
	}
	digit = 0;
	while (str[digit] >= '0' && str[digit] <= '9' && str[digit] != '\0')
	{
		retnum *= 10;
		retnum += (str[digit] - 48);
		digit++;
	}
	if (isnegative)
		return ((-1) * retnum);
	else
		return (retnum);
}

void	ft_putstr(char *str)
{
	while (*str != '\0')
	{
		write(1, str, 1);
		str++;
	}
}

void	say_hund_place(char num, int islast)
{
	if (num - '0' == 0)
		return ;
	else
	{
		ft_putstr(g_dict[num - '0']);
		write(1, " ", 1);
		ft_putstr(g_dict[28]);
		if (!islast)
			write(1, " ", 1);
	}
}

void	say_ten_place(char numarray[3], int islast, int len)
{
	int num;

	num = ft_atoi(numarray);
	if (num == 0 && len <= 3 && (numarray[0] == '0' &&
				numarray[1] == '0' && numarray[2] == '0'))
		ft_putstr(g_dict[0]);
	else if (num <= 19 && num >= 1)
	{
		ft_putstr(g_dict[num]);
		if (!islast)
			write(1, " ", 1);
	}
	else if (num >= 20 && num <= 99)
	{
		ft_putstr(g_dict[18 + num / 10]);
		if (num % 10 != 0)
			write(1, " ", 1);
		num -= (num / 10) * 10;
		if (num != 0)
		{
			ft_putstr(g_dict[num]);
			if (!islast)
				write(1, " ", 1);
		}
	}
}

int		say(char str[4], int len, int *count, int islast)
{
	say_hund_place(str[0], islast);
	say_ten_place(str, islast, len);
	if (len >= 4 && *count >= 0 && str[0] + str[1] + str[2] != '0' * 3
			&& 0 <= ((len - 4) / 3 - *count))
	{
		ft_putstr(g_dict[29 + (len - 4) / 3 - *count]);
		if (!islast)
		{
			*count += 1;
			return (1);
		}
	}
	*count += 1;
	return (0);
}
