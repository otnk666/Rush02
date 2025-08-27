











#include "util.h"
#include <unistd.h>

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

int		show_arg_error(void)
{
	ft_putstr("Error\n");
	return (0);
}

int		show_dict_error(void)
{
	ft_putstr("Dict Error\n");
	return (0);
}

void	show_written_letters_value(char *str)
{
	if (ft_strlen(str) == 0)
	{
		show_dict_error();
		return;
	}
	ft_putstr(str);
	ft_putstr("\n");
}
