











#include "head.h"

int		txt_to_dic(t_dictionaly dic[], char txt[], int i, int j)
{
	while (txt[++i] != '\0')
	{
		while (txt[i] == '\n')
			i++;
		if (!('0' <= txt[i] && txt[i] <= '9'))
			return (1);
		i = get_num(i, dic, txt, j);
		if (txt[i] != ':')
			return (1);
		i++;
		while (txt[i] == ' ')
			i++;
		if (txt[i] < ' ' || '~' < txt[i])
			return (1);
		i = get_call(i, dic, txt, j);
		j++;
	}
	return (0);
}

void	writing(t_dictionaly *dic, int i, int now)
{
	int j;

	if (now != 0)
		write(1, " ", 1);
	j = 0;
	while (dic[i].call[j] != '\0')
	{
		write(1, &dic[i].call[j], 1);
		j++;
	}
}

int		calculation(char *argv[], t_dictionaly *dic, int k, int now)
{
	if (k > 39 || argv[1][0] == '0')
	{
		write(1, "Error", 5);
		return (1);
	}
	if (argv[1][now] == '0')
	{
		if (argv[1][now + 1] == '\0')
			return (now);
		now++;
		if (k > 1)
			now = calculation(argv, dic, k - 1, now);
		return (now);
	}
	if (k <= 3)
		return (calculation2(argv, dic, k, now));
	else
		return (calculation3(argv, dic, k, now));
	return (0);
}

int		main(int argc, char *argv[])
{
	t_dictionaly	*dic;
	char			*txt;

	if (check(argc) || !(txt = ft_get_file_arr()))
		return (0);
	if (!(dic = ft_get_def_arr(ft_count_def(txt))))
		return (0);
	if (txt_to_dic(dic, txt, -1, 0))
	{
		write(1, "Dict Error\n", 10);
		return (0);
	}
	ft_sort_int_dic(dic, ft_count_def(txt));
	if (commandline(argv) == 0)
		return (0);
	if (commandline(argv) == 1 && argv[1][0] == '0')
	{
		writing(dic, 0, 0);
		write(1, "\n", 1);
		return (0);
	}
	calculation(argv, dic, commandline(argv), 0);
	new_line_free_mem(dic, txt);
	return (0);
}
