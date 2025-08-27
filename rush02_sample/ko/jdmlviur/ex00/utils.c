











#include <unistd.h>

void	ft_putchar(char c)
{
	write(1, &c, 1);
}

void	ft_putstr(char *str)
{
	while (*str)
	{
		ft_putchar(*str);
		str++;
	}
}

int		ft_strlen(char *str)
{
	int len;

	len = 0;
	while (*(str++))
		len++;
	return (len);
}

int		ft_atoi(char *str)
{
	int minus;
	int total;

	total = 0;
	while (*str == '\t' || *str == '\n' || *str == '\r' ||
			*str == '\v' || *str == '\f' || *str == ' ')
		str++;
	minus = 1;
	while (*str == '-' || *str == '+')
	{
		if (*str == '-')
			minus *= -1;
		str++;
	}
	if (*str < '0' || *str > '9')
		return (0);
	while (*str >= '0' && *str <= '9')
	{
		total = total * 10 + (*str - '0');
		str++;
	}
	return (total * minus);
}

int		check_num(char *str)
{
	int len;
	int is_num;

	len = ft_strlen(str);
	if (*str == 0 && len > 1)
		is_num = 0;
	if (len > 37)
		is_num = 0;
	while (*str)
	{
		if (*str < '0' || *str > '9')
			is_num = 0;
		str++;
	}
	if (!is_num)
	{
		ft_putstr("Error\n");
		return (0);
	}
	return (1);
}
