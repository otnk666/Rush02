











#include "head.h"

int		txt_to_dic(t_dictionaly dic[], char txt[])
{
	int i;
	int j;

	i = -1;
	j = 0;
	while (txt[++i] != '\0')
	{
		while (txt[i] == '\n')
			i++;
		if (!('0' <= txt[i] && txt[i] <= '9'))
			return (0);
		i = get_num(i, dic, txt, j);
		if (txt[i] != ':')
			return (0);
		i++;
		while (txt[i] == ' ')
			i++;
		if (txt[i] < ' ' || '~' < txt[i])
			return (0);
		i = get_call(i, dic, txt, j);
		j++;
	}
	return (j);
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

int		reading(t_dictionaly *dic)
{
	int		k;
	int		j;
	char	txt[1000];

	k = open("numbers.dict", O_RDWR);
	read(k, txt, 1000);
	j = txt_to_dic(dic, txt);
	if (j == 0)
	{
		write(1, "Dict Error\n", 10);
		return (0);
	}
	ft_sort_int_dic(dic, j);
	return (1);
}

int		main(int argc, char *argv[])
{
	t_dictionaly	dic[50];
	int				k;

	if (check(argc))
		return (0);
	if (reading(dic) == 0)
		return (0);
	k = commandline(argv);
	if (k == 0)
		return (0);
	if (k == 1 && argv[1][0] == '0')
	{
		writing(dic, 0, 0);
		write(1, "\n", 1);
		return (0);
	}
	calculation(argv, dic, k, 0);
	write(1, "\n", 1);
	return (0);
}
