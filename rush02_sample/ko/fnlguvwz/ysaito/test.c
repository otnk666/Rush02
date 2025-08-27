#include <stdio.h>

char	ft_strin(char *str, int len)
{
	char array[13][3];
	int x;
	int y;

	x = 0;
	if (len != 0)
	{
		while (len >=0)
		{
			y = 2;
			while (y != -1)
			{
				array[y][x] = str[len];
				y--;
				len--;
			}
			x++;
		}
	}
	while (x <= 13)
	{
		y = 2;
		while (y != -1)
		{
			array[y--][x] = '0';
		}
		x++;
	}
	return (**array);
	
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
	char *str = "123456";
	char res;

	printf("%d\n", ft_strlen(str));
	res = ft_strin(str, ft_strlen(str));
	printf("%c", res);
	printf("%c \n", ft_strin(str, ft_strlen(str)));
	// printf("%c \n", ft_strin(str, ft_strlen(str)));
	return (0);
}
