











#include "rush.h"

void	cal_target_under_thousand(int target, char **dict)
{
	if (target == 0)
		return ;
	else if (target < 20)
	{
		ft_putstr(dict[target]);
		ft_putchar(' ')	;
	}
	else if (target < 100)
	{
		ft_putstr(dict[18 + (target / 10)]);
		ft_putchar(' ');
		cal_target_under_thousand(target % 10, dict);
	}
	else
	{
		ft_putstr(dict[target / 100]);
		ft_putchar(' ');
		ft_putstr(dict[28]);
		ft_putchar(' ');
		cal_target_under_thousand(target % 100, dict);
	}
}

int		cal_target(int len)
{
	int i;

	i = 1;
	while (len)
	{
		i *= 1000;
		len--;
	}
	return (i);
}

void	search_num(char *str, char **dict)
{
	int target;
	int len;

	target = ft_atoi(str);
	len = ft_strlen(str) - 3;
	if (target == 0)
	{
		ft_putstr(dict[0]);
		return ;
	}
	while (len > 0)
	{
		cal_target_under_thousand(target / cal_target(len), dict);
		ft_putchar(' ');
		ft_putstr(dict[28 + len]);
		ft_putchar(' ');
		target = target % cal_target(len);
		len -= 3;
	}
	cal_target_under_thousand(target, dict);
	ft_putchar('\n');
}

int		main(int argc, char **argv)
{
	char	**dict;

	if (!argc || !argv)
	{
		ft_putstr("Error\n");
		return (0);
	}
	if (argc == 1 || argc > 3)
	{
		ft_putstr("Error\n");
		return (0);
	}
	else if (argc == 2)
		dict = mk_own_dict();
	else
	{
		ft_putstr("Sorry bro. Can't open the dictionary...\n");
		return (0);
	}
	if (!check_num(argv[1]))
		return (0);
	search_num(argv[1], dict);
	return (0);
}
