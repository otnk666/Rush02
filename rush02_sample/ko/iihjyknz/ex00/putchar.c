











#include "rush02.h"

void	ft_putchar(char c)
{
	write(1, &c, 1);
}

void	ft_putstr(char *str)
{
	int i;

	i = 0;
	while (str[i] != '\0')
	{
		ft_putchar(str[i]);
		i++;
	}
}

void	put_if_space_list(char *list, int flag, char c)
{
	if (flag == 1)
		if (c == '-')
			ft_putchar(c);
		else
			write(1, "", 0);
	else
		ft_putchar(' ');
	ft_putstr(list);
}
