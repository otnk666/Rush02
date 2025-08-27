











#include "struct.h"
#include <unistd.h>

void	ft_if_k_2(int index, char *m, t_dic *dic)
{
	if (m[0] == '0')
		show_number(index, "20", dic);
	if (m[0] != '0')
	{
		show_number(index, "20", dic);
		write(1, " ", 1);
		show_number(index, m, dic);
	}
}

void	show_teen(char *k, char *m, char *enty, t_dic *dic)
{
	int index;

	index = 0;
	if (k[0] == '1')
	{
		set_enty(enty, k, m);
		show_number(index, enty, dic);
	}
	if (k[0] == '2')
		ft_if_k_2(index, m, dic);
	if (k[0] >= '3' && k[0] <= '9')
	{
		set_enty(enty, k, "0");
		if (m[0] == '0')
			show_number(index, enty, dic);
		if (m[0] != '0')
		{
			show_number(index, enty, dic);
			write(1, " ", 1);
			show_number(index, m, dic);
		}
	}
}

void	change_hundreds(char *array, t_dic *dic)
{
	char	n[2];
	char	k[2];
	char	m[2];
	int		index;
	char	enty[3];

	index = 0;
	insert_value(n, k, m, array);
	if (n[0] >= '1' && n[0] <= '9')
	{
		show_hundreds(index, n, dic);
		if (m[0] != '0' || k[0] != '0')
			write(1, " ", 1);
	}
	if (k[0] == '0' && m[0] != '0')
		show_number(index, m, dic);
	if (k[0] >= '1' && k[0] <= '9')
		show_teen(k, m, enty, dic);
	if ((k[0] < '0' || k[0] > '9'))
		show_number(index, m, dic);
}
