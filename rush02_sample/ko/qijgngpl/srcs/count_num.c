











#include "../includes/rush.h"

int		count_num(int num, char *argv[], char *num_all)
{
	int i;

	i = 0;
	while (argv[num][i] != '\0')
	{
		if (!('0' <= argv[num][i] && argv[num][i] <= '9'))
		{
			write(1, "error", 5);
			return (0);
		}
		num_all[i] = argv[num][i];
		i++;
	}
	num_all[i] = '\0';
	return (i);
}
