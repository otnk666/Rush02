











#include "struct.h"
#include <unistd.h>

int		find_key_index(char *str, t_dic *dic)
{
	int k;

	k = 0;
	while (ft_strcmp(str, dic[k].no) != 0)
	{
		k++;
	}
	return (k);
}

void	insert_value(char *n, char *k, char *m, char *array)
{
	n[0] = array[0];
	n[1] = '\0';
	k[0] = array[1];
	k[1] = '\0';
	m[0] = array[2];
	m[1] = '\0';
}

void	show_number(int index, char *n, t_dic *dic)
{
	index = find_key_index(n, dic);
	write(1, dic[index].comment, ft_strlen(dic[index].comment));
}

void	show_hundreds(int index, char *n, t_dic *dic)
{
	show_number(index, n, dic);
	write(1, " ", 1);
	show_number(index, "100", dic);
}

void	set_enty(char *enty, char *k, char *m)
{
	enty[0] = k[0];
	enty[1] = m[0];
	enty[2] = '\0';
}
