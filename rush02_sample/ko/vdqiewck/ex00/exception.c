











#include <unistd.h>
#include "struct.h"

int		argc_3(char **argv)
{
	int i;
	int flag;

	flag = 0;
	i = 0;
	if (argv[2][0] == '-')
		flag = 1;
	while (argv[2][i] != '\0')
	{
		if (argv[2][i] < '0' || argv[2][i] > '9')
			flag = 1;
		i++;
	}
	if (argv[2][0] == '0' && ft_strlen(argv[2]) > 1)
		flag = 1;
	return (flag);
}

int		excep_for_er(int argc, char **argv)
{
	int flag;

	flag = 0;
	if (argc == 1 || argc > 3)
		flag = 1;
	if (argc == 2)
		flag = argc_2(argv);
	if (argc == 3)
		flag = argc_3(argv);
	if (flag == 1)
	{
		error();
		return (0);
	}
	else
		return (1);
}

int		excep_for_dicer(int argc, char **argv, int max_digit)
{
	if (argc == 2)
	{
		if (ft_strlen(argv[1]) > max_digit)
		{
			dict_error();
			return (0);
		}
	}
	if (argc == 3)
	{
		if (ft_strlen(argv[2]) > max_digit)
		{
			dict_error();
			return (0);
		}
	}
	return (1);
}
