











#include "ft_string.h"
#include <unistd.h>

int		count_result(char *dict, int pos)
{
	int println;

	println = 0;
	if (pos == 0)
		return (0);
	else if (pos == -1)
	{
		write(1, "Dict Error\n", 11);
		return (-1);
	}
	while (dict[pos] != '\n')
	{
		println++;
		pos++;
	}
	return (println);
}

int		count_space(int n, int finish)
{
	if (finish > 3 || n != 0)
		return (1);
	return (0);
}

int		one_count(char *dict, int *n)
{
	char	co[3];
	int		println;

	println = 0;
	co[0] = '\n';
	co[1] = *n + '0';
	co[2] = '\0';
	println = count_result(dict, ft_strstr(dict, co));
	if (println == -1)
		return (-1);
	*n = 0;
	return (println);
}
