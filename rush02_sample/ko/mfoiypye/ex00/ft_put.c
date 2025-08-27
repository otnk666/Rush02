











#include <stdio.h>
#include <unistd.h>

int		ft_putchar(char c)
{
	write(1, &c, 1);
	return (0);
}

int		ft_putnbr(int num)
{
	if (num < 0)
	{
		ft_putchar('-');
		num = num * -1;
	}
	if ((num / 10) > 0)
	{
		ft_putnbr(num / 10);
	}
	ft_putchar(num % 10 + 48);
	return (0);
}

void	ft_putstr(char *str)
{
	while (*str != '\0')
	{
		write(1, str, 1);
		str++;
	}
}
