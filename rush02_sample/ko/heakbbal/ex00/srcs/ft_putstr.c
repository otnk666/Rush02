#include "../includes/rush_02.h"

void	ft_putstr(char *str, int echo)
{
	int i;

	i = 0;
	while (str[i])
		i++;
	write(echo, str, i);
}
