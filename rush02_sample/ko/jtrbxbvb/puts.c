











#include "ft.h"

void	ft_putchar(char c)
{
	write(1, &c, 1);
}

void	ft_putstr(char *str)
{
	write(1, str, ft_strlen(str));
}

void	ft_putstr_with_new_line(char *str)
{
	ft_putstr(str);
	ft_putstr("\n");
}
