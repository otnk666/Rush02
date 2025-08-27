











#include "ft_string.h"
#include <unistd.h>

int		hundred_out(int n, char *dict, int finish, int size)
{
	finish == size ? 0 : make_space(n, finish);
	if (n >= 100)
	{
		n = hnd_out(dict, n);
		make_space(n, finish);
	}
	if (n >= 20)
	{
		n = ten_out2(dict, n);
		make_space(n, finish);
	}
	else if (n >= 10)
	{
		n = ten_out1(dict, n);
		make_space(n, finish);
	}
	if (n == 0)
		return (0);
	one_out(dict, n);
	make_space(0, finish);
	return (0);
}

int		hnd_out(char *dict, int n)
{
	char co[3];
	char ch[5];

	co[0] = '\n';
	co[1] = (n / 100) + '0';
	co[2] = '\0';
	ch[0] = '\n';
	ch[1] = '1';
	ch[2] = '0';
	ch[3] = '0';
	ch[4] = '\0';
	print_result(dict, ft_strstr(dict, co));
	write(1, " ", 1);
	print_result(dict, ft_strstr(dict, ch));
	n = n - n / 100 * 100;
	return (n);
}
