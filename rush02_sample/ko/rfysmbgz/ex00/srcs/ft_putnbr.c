











#include "../includes/ft_rush.h"

void	ft_putnbr(int nbr)
{
	if (nbr == -2147483648)
	{
		write(1, "-2147483648", 11);
		return ;
	}
	if (nbr < 0)
	{
		ft_putchar('-');
		nbr = -nbr;
	}
	if (nbr / 10)
	{
		ft_putnbr(nbr / 10);
	}
	ft_putchar('0' + nbr % 10);
}
