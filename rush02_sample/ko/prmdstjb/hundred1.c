#include <stdio.h>
#include <fcntl.h>
#include <unistd.h>
#include <stdlib.h>
#include <unistd.h>
void	dict(void);
int	ft_putchar(char *str);

void hundred1(char num1, char **dict)
{
	int i;

	i = 1;
	while (i <= 9)
	{
		if (num1 == dict[i][0])
		{
			write(1, " ", 1);
			ft_putchar(dict[i]);
		}
		i++;
	}
}
