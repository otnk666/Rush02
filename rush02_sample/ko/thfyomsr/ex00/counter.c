











#include "rush02.h"

int		count_zero(char *str)
{
	if (str[0] == '0' && str[1] == '0')
		return (1);
	return (0);
}

void	print_string(char *num)
{
	int i;

	i = 0;
	while (num[i] != '\0')
	{
		write(1, &num[i], 1);
		++i;
	}
	write(1, " ", 1);
}

int		ft_strcmp(char *s1, char *s2)
{
	int difference;

	while (1)
	{
		if (*s1 != *s2)
		{
			difference = *s1 - *s2;
			return (difference);
		}
		if (*s1 == '\0' && *s2 == '\0')
			break ;
		++s1;
		++s2;
	}
	return (0);
}

int		is_number(char *argv)
{
	int i;
	int flag;

	i = 0;
	flag = 0;
	while (argv[i] != '\0')
	{
		if (argv[i] < '0' || argv[i] > '9')
			flag = 1;
		++i;
	}
	return (flag);
}
