











#include <unistd.h>

void	ft_putstr(char *str)
{
	int index;

	index = 0;
	while (str[index] != '\0')
	{
		write(1, &(str[index]), 1);
		index++;
	}
}

void	display_error(void)
{
	write(1, "Error\n", 6);
}
