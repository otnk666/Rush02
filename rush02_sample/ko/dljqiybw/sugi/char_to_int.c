











#include <stdio.h>
#include <unistd.h>

void	ft_putchar(char c)
{
	write(1, &c, 1);
}

int	char_to_int(char *str)
{
	int n;
	int i;

	n =0;
	i = 0;

	while (str[i] != '\0')
	{
		if ('0' <= str[i] && str[i] <= '9')
		{
			n = ((n * 10) + str[i]) - '0';  // 数字から数値へ変換
		}
		else
			return (0);
		i++;

	}
	return (n);
}

int	is_pos_int(char *str)
{
	int i;

	i =0;
	while (str[i] != '\0')
	{
		if (!('0' <= str[i] && str[i] <= '9'))
		{
			return (0);
		}
		i++;
	}
	return(1);
}

int	main(void)
{
	char str[256] = "123";
	printf("%d",char_to_int(str));
	return (0);
}

// // Trueは1 Falseは0で返す
// int		is_positive_integer(char *integer_str)
// {
// 	if ()
// 	{
// 		// integer_str をintに変換して負の値
// 		return (0);
// 	}
// 	else if ()
// 	{
// 		// integer_str が小数点になる
// 		return (0);
// 	}
// 	return (1);
// }
