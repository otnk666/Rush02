











#include "ft_atoi.h"

int	ft_atoi(char *str)
{
	int	i;
	int	atoi;
	int	minus;

	i = 0;
	atoi = 0;
	minus = 0;
	i += ft_skip_space(&str[i]);
	if (str[i] == '+')
		i++;
	else if (str[i] == '-')
	{
		minus = 1;
		i++;
	}
	atoi = ft_set_atoi(&str[i]);
	if (minus == 1)
		atoi *= -1;
	return (atoi);
}

int	ft_set_atoi(char *str)
{
	int	i;
	int	atoi;

	i = 0;
	atoi = 0;
	while (str[i])
	{
		if (!((str[i] >= '0' && str[i] <= '9')))
			break ;
		if (str[i] >= '0' && str[i] <= '9')
			atoi = atoi * 10 + str[i] - '0';
		else
			break ;
		i++;
	}
	return (atoi);
}
