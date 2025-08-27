











#include "struct.h"
#include <stdio.h>

char		*go_to_next(char *input_dic)
{
	while (' ' <= *input_dic && *input_dic <= '~')
	{
		if (*input_dic == ' ' && ft_next_is_newline(input_dic))
		{
			while (*input_dic == ' ')
			{
				*input_dic = '\0';
				input_dic++;
			}
			break ;
		}
		input_dic++;
	}
	while (*input_dic == '\n')
	{
		*input_dic = '\0';
		input_dic++;
	}
	return (input_dic);
}

int			ft_input(t_dic *ret_dic, char *input_dic, int row_num)
{
	int i;
	int count;

	i = -1;
	while (++i < row_num)
	{
		count = 0;
		ret_dic[i].no = input_dic;
		while ('0' <= *input_dic && *input_dic <= '9')
			input_dic++;
		while (*input_dic == ' ' || *input_dic == ':')
		{
			if (*input_dic == ':')
				count++;
			*input_dic = '\0';
			input_dic++;
		}
		ret_dic[i].comment = input_dic;
		input_dic = go_to_next(input_dic);
		if (count != 1)
			return (1);
	}
	ret_dic[i].no = 0;
	ret_dic[i].comment = 0;
	return (0);
}

int			is_dict_error(t_dic *r, int row_num)
{
	int i;
	int j;

	i = 0;
	while (i < row_num - 1)
	{
		if (!only_number(r[i].no))
			return (1);
		if (!only_printable(r[i].comment))
			return (1);
		if (*r[i].comment == '\0' || *r[i].no == '\0')
			return (1);
		j = i + 1;
		while (j < row_num)
		{
			if (is_duplicate(r[i].no, r[j].no, r[i].comment, r[j].comment))
				return (1);
			j++;
		}
		i++;
	}
	return (0);
}

void		free_error(char *save_for_free, t_dic *save_dic)
{
	ft_putstr(DICT_ERROR);
	free(save_for_free);
	free(save_dic);
}

t_dic		*ft_change_struct(int num, char **argv)
{
	char		*input_dic;
	char		*save_for_free;
	int			momoka[2];
	t_dic		*ret_dic;
	t_dic		*save_dic;

	momoka[0] = read_for_string(&input_dic, num, argv);
	ret_dic = (t_dic *)malloc(sizeof(t_dic) * (momoka[0] + 1));
	save_dic = ret_dic;
	save_for_free = input_dic;
	momoka[1] = ft_input(ret_dic, input_dic, momoka[0]);
	if (momoka[1] == 1)
	{
		free_error(save_for_free, save_dic);
		return (NULL);
	}
	if (is_dict_error(ret_dic, momoka[0]) != 0)
	{
		free_error(save_for_free, save_dic);
		return (NULL);
	}
	return (save_dic);
}
