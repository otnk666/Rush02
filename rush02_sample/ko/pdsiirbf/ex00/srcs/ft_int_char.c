











#include "../includes/ft_rush.h"
#include <stdlib.h>

char	*ft_int_char(int num)
{
	char	*c;
	int		count;

	c = (char*)malloc(sizeof(char) * 4);
	count = 0;
	if (num / 100)
	{
		c[0] = num / 100 + '0';
		num = num % 100;
		c[1] = num / 10 + '0';
		c[2] = num % 10 + '0';
	}
	else if (num / 10)
	{
		c[0] = num / 10 + '0';
		c[1] = num % 10 + '0';
	}
	else
	{
		c[0] = num + '0';
	}
	return (c);
}
