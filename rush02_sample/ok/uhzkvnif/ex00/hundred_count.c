











#include "ft_string.h"

int		hundred_count(int n, char *dict, int finish, int size)
{
	int	println;
	int tmp;

	println = 0;
	println = (finish == size) ? 0 : println + count_space(n, finish);
	while (n > 0)
	{
		if (n >= 100)
			tmp = hnd_count(dict, &n);
		else if (n >= 20)
			tmp = ten_count2(dict, &n);
		else if (n >= 10)
			tmp = ten_count1(dict, &n);
		else if (n > 0)
			tmp = one_count(dict, &n);
		if (tmp == -1)
			return (-1);
		println = println + tmp + count_space(n, finish);
	}
	return (println);
}

int		hnd_count(char *dict, int *n)
{
	char	co[3];
	char	ch[5];
	int		tmp;
	int		println;

	tmp = 0;
	println = 0;
	co[0] = '\n';
	co[1] = *n / 100 + '0';
	co[2] = '\0';
	ch[0] = '\n';
	ch[1] = '1';
	ch[2] = '0';
	ch[3] = '0';
	ch[4] = '\0';
	if (count_result(dict, ft_strstr(dict, co)) == -1)
		return (-1);
	println = println + tmp + 1;
	if (count_result(dict, ft_strstr(dict, ch)) == -1)
		return (-1);
	*n = *n - *n / 100 * 100;
	println = println + tmp;
	return (println);
}
