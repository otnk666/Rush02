











#include <unistd.h>
#include "const.h"

void	ft_putstr(char *str)
{
	int i;

	i = 0;
	while (str[i] != '\0')
	{
		i++;
	}
	write(1, str, i);
}

void	display_error(void)
{
	ft_putstr("Error\n");
}

void	display_dict_error(void)
{
	ft_putstr("Dict Error\n");
}
