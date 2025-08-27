











#include <unistd.h>

void	ft_putchar(char c, int echo)
{
	write(echo, &c, 1);
}

void	ft_putstr(char *str, int echo)
{
	int i;

	i = 0;
	while (str[i] != '\0')
	{
		ft_putchar(str[i], echo);
		i++;
	}
}
