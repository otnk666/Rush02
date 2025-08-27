











#include "head.h"

int		calculation3(char *argv[], t_dictionaly *dic, int k, int now)
{
	int i;

	i = 0;
	while (dic[i].digit < 4)
		i++;
	while (1)
	{
		if (0 <= k - dic[i].digit && k - dic[i].digit <= 2)
		{
			now = calculation(argv, dic, k - dic[i].digit + 1, now);
			writing(dic, i, now);
			now = calculation(argv, dic, k - (k - dic[i].digit + 1), now);
			return (now);
		}
		i++;
	}
	return (now);
}

int		check(int argc)
{
	if (argc != 2)
	{
		write(1, "Errora\n", 6);
		return (1);
	}
	return (0);
}

int		commandline(char *argv[])
{
	int k;

	k = 0;
	while (argv[1][k] != '\0')
	{
		if (!('0' <= argv[1][k] && argv[1][k] <= '9'))
		{
			write(1, "Error\n", 6);
			return (0);
		}
		k++;
	}
	return (k);
}

int		ft_strcmp(char s1[], char s2[])
{
	int i;

	i = 0;
	while (s1[i] != '\0')
	{
		if (s1[i] - s2[i] != 0)
			return (s1[i] - s2[i]);
		i++;
	}
	return (s1[i] - s2[i]);
}

void	ft_sort_int_dic(t_dictionaly *dic, int size)
{
	int				i;
	int				j;
	t_dictionaly	temp;

	i = -1;
	while (++i < size - 1)
	{
		j = -1;
		while (++j < size - 1)
		{
			if (dic[j].digit > dic[j + 1].digit)
			{
				temp = dic[j];
				dic[j] = dic[j + 1];
				dic[j + 1] = temp;
			}
			else if ((dic[j].digit == dic[j + 1].digit) && \
				(ft_strcmp(dic[j].looks, dic[j + 1].looks) > 0))
			{
				temp = dic[j];
				dic[j] = dic[j + 1];
				dic[j + 1] = temp;
			}
		}
	}
}
