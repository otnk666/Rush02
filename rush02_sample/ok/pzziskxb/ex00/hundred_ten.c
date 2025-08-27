











#include "ft_string.h"

int		ten_out2(char *dict, int n)
{
	char ch[5];

	ch[0] = '\n';
	ch[1] = (n / 10) + '0';
	ch[2] = '0';
	ch[3] = '\0';
	ch[4] = '\0';
	if (print_result(dict, ft_strstr(dict, ch)) != -1)
		n = n - n / 10 * 10;
	else
		return (-1);
	return (n);
}

int		ten_out1(char *dict, int n)
{
	char ch[5];

	ch[0] = '\n';
	ch[1] = '1';
	ch[2] = n % 10 + '0';
	ch[3] = '\0';
	ch[4] = '\0';
	if (print_result(dict, ft_strstr(dict, ch)) != -1)
		n = 0;
	else
		return (-1);
	return (n);
}

int		ten_count2(char *dict, int *n)
{
	char	ch[5];
	int		println;

	ch[0] = '\n';
	ch[1] = (*n / 10) + '0';
	ch[2] = '0';
	ch[3] = '\0';
	ch[4] = '\0';
	println = count_result(dict, ft_strstr(dict, ch));
	if (println == -1)
		return (-1);
	*n = *n - *n / 10 * 10;
	return (println);
}

int		ten_count1(char *dict, int *n)
{
	char	ch[5];
	int		println;

	ch[0] = '\n';
	ch[1] = '1';
	ch[2] = (*n % 10) + '0';
	ch[3] = '\0';
	ch[4] = '\0';
	println = count_result(dict, ft_strstr(dict, ch));
	if (println == -1)
		return (-1);
	*n = 0;
	return (println);
}
