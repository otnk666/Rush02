











#include "head.h"

int	ft_atoi(char *str)
{
	int i;
	int ans;

	i = 0;
	ans = 0;
	while ('0' <= str[i] && str[i] <= '9')
	{
		ans = ans * 10 + str[i] - '0';
		i++;
	}
	return (ans);
}

int	get_num(int i, t_dictionaly dic[], char txt[], int j)
{
	int k;

	k = 0;
	while ('0' <= txt[i] && txt[i] <= '9')
	{
		dic[j].looks[k] = txt[i];
		k++;
		i++;
	}
	dic[j].looks[k] = '\0';
	dic[j].number = ft_atoi(dic[j].looks);
	dic[j].digit = k;
	while (txt[i] == ' ')
		i++;
	return (i);
}

int	get_call(int i, t_dictionaly dic[], char txt[], int j)
{
	int k;

	k = 0;
	while (txt[i] != '\n')
	{
		dic[j].call[k] = txt[i];
		k++;
		i++;
	}
	dic[j].call[k] = '\0';
	return (i);
}

int	calculation2(char *argv[], t_dictionaly *dic, int k, int now)
{
	if (k == 1)
	{
		writing(dic, argv[1][now] - '0', now);
		return (now + 1);
	}
	else if (k == 2)
	{
		if (argv[1][now] == '1')
		{
			writing(dic, argv[1][now + 1] - '0' + 10, now);
			now = now + 2;
			return (now);
		}
		else
		{
			writing(dic, argv[1][now] - '0' + 18, now);
			now++;
			now = calculation(argv, dic, 1, now);
			return (now);
		}
	}
	else if (k == 3)
		return (calculation4(argv, dic, k, now));
	return (now);
}

int	calculation4(char *argv[], t_dictionaly *dic, int k, int now)
{
	int i;

	now = calculation(argv, dic, 1, now);
	i = 0;
	while (1)
	{
		if (dic[i].digit == k)
		{
			writing(dic, i, now);
			now = calculation(argv, dic, 2, now);
			return (now);
		}
		i++;
	}
	return (now);
}
