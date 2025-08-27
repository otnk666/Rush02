











#include <unistd.h>
#include "struct.h"

void	dict_error(void)
{
	write(1, "Dict Error\n", 11);
}

void	error(void)
{
	write(1, "Error\n", 6);
}

int		argc_2(char **argv)
{
	int i;
	int flag;

	flag = 0;
	i = 0;
	if (argv[1][0] == '-')
		flag = 1;
	while (argv[1][i] != '\0')
	{
		if (argv[1][i] < '0' || argv[1][i] > '9')
			flag = 1;
		i++;
	}
	if (argv[1][0] == '0' && ft_strlen(argv[1]) > 1)
		flag = 1;
	return (flag);
}
