#include <stdio.h>
#include <fcntl.h>
#include <unistd.h>
#include <stdlib.h>
#include <unistd.h>

void hundred1(char num1, char **dict);
void	dict(void);
int	ft_putchar(char *str);


void hundred2(char *num2, char **dict)
{
	int j;

	j = 0;
	if (num2[0] == '0')
	{
		hundred1(num2[1],dict);
	}
	else if (num2[0] == '1')
	{
		while (j < 30)
		{
			if (num2[1] == dict[j][1])
			{
				write(1, " ", 1);
				ft_putchar(dict[j]);
					break;
			}
			j++;
		}
	}
	else
	{
		j = 10;
		while (j < 40)
		{
			if (num2[0] == dict[j][0])
			{
				write(1, " ", 1);
				ft_putchar(dict[j]);
				hundred1(num2[1],dict);
			}
			j++;
		}
	}
}
