











#include "ft_rush.h"

void	ft_itoa_calc(char *str, int nb, int digit)
{
	if (nb > 9)
		ft_itoa_calc(str, nb / 10, digit - 1);
	*(str + digit) = '0' + nb % 10;
}

char	*ft_itoa(char *str, int nb, int digit)
{
	char	*letter;

	letter = str;
	ft_itoa_calc(str, nb, digit - 1);
	*(str + digit) = '\0';
	return (letter);
}

int		ft_atoi(char *str)
{
	int		result;

	result = 0;
	while (*str >= '0' && *str <= '9')
	{
		result = result * 10 + (*str - '0');
		str++;
	}
	return (result);
}
