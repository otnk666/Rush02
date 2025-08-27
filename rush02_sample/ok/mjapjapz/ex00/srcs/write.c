











#include "rush02.h"

void	ft_putchar(char c)
{
	write(1, &c, 1);
}

void	ft_putstr(char *str)
{
	while (*str)
		ft_putchar(*(str++));
}

void	print_num_error_msg(void)
{
	ft_putstr("Error\n");
}

void	print_dict_error_msg(void)
{
	g_dict_error = 1;
	ft_putstr("Dict Error\n");
}

void	print(char *str)
{
	if (!g_is_first)
		ft_putstr(" ");
	g_is_first = 0;
	ft_putstr(str);
}
