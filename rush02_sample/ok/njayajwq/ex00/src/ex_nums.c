











#include "ft_rush.h"

char	**ex3digit(char *num, char **num_eng)
{
	int		i;
	char	str[4];

	i = ft_atoi(num);
	if (i > 99)
	{
		*num_eng = ft_strdup(ft_itoa(str, i / 100, 1));
		*(num_eng + 1) = ft_strdup("100");
		i -= ((i / 100) * 100);
		num_eng += 2;
	}
	if (i == 0)
		return (num_eng);
	else if (i < 20)
		*num_eng = ft_strdup(ft_itoa(str, i, i / 10 + 1));
	else
	{
		*num_eng = ft_strdup(ft_itoa(str, (i / 10) * 10, 2));
		if (i % 10 != 0)
		{
			num_eng += 1;
			*num_eng = ft_strdup(ft_itoa(str, i % 10, 1));
		}
	}
	return (num_eng + 1);
}

char	*make_dignum(int digit, char *num)
{
	int		i;
	char	*str;
	char	*letter;

	str = (char *)malloc(sizeof(char) * (ft_strlen(num) + 6));
	letter = str;
	*str = '1';
	str++;
	i = digit * 3;
	while (i > 0)
	{
		*str = '0';
		str++;
		i--;
	}
	*str = '\0';
	return (letter);
}

char	**insert_num(char **pos, int digit, char *num)
{
	int		flag;
	char	num3[4];

	flag = 0;
	if (ft_strlen(num) % 3 != 0)
	{
		pos = ex3digit(ft_strncpy(num3, num, ft_strlen(num) % 3 + 1), pos);
		num += ft_strlen(num) % 3;
		flag = 1;
	}
	while (digit > 0)
	{
		if (flag)
		{
			*pos = make_dignum(digit, num);
			pos++;
		}
		pos = ex3digit(ft_strncpy(num3, num, 4), pos);
		num += 3;
		digit--;
		flag = (ft_strcmp(num3, "000") != 0);
	}
	return (pos);
}

char	**input_dup(char *num, int *length)
{
	int		digit;
	char	**num_eng;
	char	**pos;

	num_eng = (char **)malloc(sizeof(char *) * ft_strlen(num) * 5);
	digit = ft_strlen(num) / 3;
	pos = num_eng;
	if (ft_strcmp(num, "0") == 0)
	{
		*pos = ft_strdup("0");
		pos++;
		*pos = 0;
		*length = pos - num_eng;
		return (num_eng);
	}
	pos = insert_num(pos, digit, num);
	*pos = 0;
	*length = pos - num_eng;
	return (num_eng);
}
