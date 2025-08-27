#include <stdio.h>


char	ft_strin(str, len)
{
	char *array;
	int x;
	int y;

	x = 0;
	if (len != 0)
	{
		while (len >=0)
		{
			y = 2;
			while (y <= 0)
			{
				array[x][y--] = str[len--];
			}
			x++;
		}
	}
	while (x <= 13)
	{
		y = 2;
		while (y <= 0)
		{
			array[x][y--] = '-1';
		}
		x++;
	}
	return (array);
}

int	ft_strlen(char *str)
{
	int len;

	len = 0;
	while (str[len] != '\0')
	{
		len++;
	}
	return(len);
}

int	main(void)
{
	char str[] = "1000000000000000000000000000000000000";
	printf("%d\n", ft_strlen(str));
	ft_strin(str, ft_strlen(str));

	return (0);
}
