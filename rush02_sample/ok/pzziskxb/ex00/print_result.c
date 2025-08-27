











#include <unistd.h>
#include "ft_string.h"

int		print_result(char *dict, int pos)
{
	if (pos == -1)
	{
		write(1, "Dict Error\n", 11);
		return (-1);
	}
	while (dict[pos] != '\n')
		write(1, &dict[pos++], 1);
	return (0);
}

void	make_space(int n, int finish)
{
	if (finish > 3 || n != 0)
		write(1, " ", 1);
}

void	zero_out(char *dict)
{
	int pos;

	pos = 1;
	while (dict[pos] == ' ')
		pos++;
	while (dict[pos] == ':')
		pos++;
	while (dict[pos] == ' ')
		pos++;
	while (dict[pos] != '\n')
		write(1, &dict[pos++], 1);
	return ;
}

int		one_out(char *dict, int n)
{
	char	co[3];

	co[0] = '\n';
	co[1] = n + '0';
	co[2] = '\0';
	print_result(dict, ft_strstr(dict, co));
	return (0);
}
