#include <stdio.h>
#include <fcntl.h>
#include <unistd.h>
#include <stdlib.h>
#include <unistd.h>

void hundred2(char *num2, char **dict);

int	ft_putchar(char *str);

void	dict(void);

void hundred3(char *num3, char **dict)
{
	int i;
	char num2[2];

	i = 1;
	while (i <= 9)
	{
		if (num3[0] == dict[i][0])
		{
			ft_putchar(dict[i]);
			write(1, " hundred", 8);
		}
		i++;
	}
	num2[0] =num3[1];
	num2[1] =num3[2];
	hundred2(num2, dict);
}
