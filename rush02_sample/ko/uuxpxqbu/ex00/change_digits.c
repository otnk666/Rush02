











#include <unistd.h>
#include "struct.h"
#include <stdlib.h>
#include <stdio.h>

void	change_hundreds_new_space(char *array, t_dic *dic)
{
	change_hundreds(array, dic);
	write(1, "\n", 1);
}

void	change_hundreds_free(char *num, char *array, t_dic *dic)
{
	free(num);
	change_hundreds(array, dic);
}

void	write_number_space(char *dic, int len)
{
	write(1, " ", 1);
	write(1, dic, len);
}

void	change_digits(char **a, t_dic *dic)
{
	int		i;
	int		r;
	char	*num;
	int		index;

	i = -1;
	r = 0;
	while (a[++i] != 0)
		r++;
	i = 0;
	while (r - 1 != 0)
	{
		num = make_big_number(r);
		index = find_key_index(num, dic);
		change_hundreds_free(num, a[r - 1], dic);
		if (a[r - 1][0] == '0' && a[r - 1][1] == '0' && a[r - 1][2] == '0')
		{
			r--;
			continue ;
		}
		write_number_space(dic[index].comment, ft_strlen(dic[index].comment));
		if (get_future(r-- - 1, a) != 1)
			write(1, " ", 1);
	}
	change_hundreds_new_space(a[r - 1], dic);
}
