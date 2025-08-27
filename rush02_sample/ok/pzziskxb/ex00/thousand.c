











#include "ft_string.h"

int		thousand_out(int n, char *dict, int check)
{
	char	cc[1000];
	int		i;

	if (n == 0)
		return (0);
	cc[0] = '1';
	i = 0;
	while (++i < 3 * n + 1)
		cc[i] = '0';
	cc[i] = '\0';
	if (check == 0)
	{
		if (print_result(dict, ft_strstr(dict, cc)) != -1)
			return (0);
	}
	else if (check == 1)
	{
		if (ft_strstr(dict, cc) != -1)
			return (0);
		print_result(dict, -1);
	}
	return (-1);
}

int		thousand_count(int n, char *dict)
{
	char	tc[1000];
	int		i;
	int		pos;
	int		println;

	if (n == 0)
		return (0);
	tc[0] = '1';
	i = 0;
	while (++i < 3 * n + 1)
		tc[i] = '0';
	tc[i] = '\0';
	pos = ft_strstr(dict, tc);
	println = count_result(dict, pos);
	if (println == -1)
		return (-1);
	return (println);
}
