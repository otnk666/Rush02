











#include "rush.h"

int		g_first_unit = 0;
int		g_later_unit = 0;

int		ft_atoi(char *str)
{
	int		i;
	int		nbr;

	i = 0;
	nbr = 0;
	while (str[i] >= '0' && str[i] <= '9')
	{
		nbr = nbr * 10 + str[i] - '0';
		str++;
	}
	return (nbr);
}

int		ft_strlen(char *str, int *unit)
{
	int		i;

	i = 1;
	while (*str != '\0')
	{
		if (i % 3 == 0)
			*unit = *unit + 1;
		str++;
		i++;
	}
	return (i - 1);
}
