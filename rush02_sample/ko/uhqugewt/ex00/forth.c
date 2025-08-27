











#include "head.h"

int					ft_count_def(char *file_arr)
{
	int i;
	int j;

	i = 0;
	j = 0;
	while (file_arr[i] != '\0')
	{
		if (file_arr[i] == ':')
			j++;
		i++;
	}
	return (j);
}

struct	s_hello		*ft_get_def_arr(int rec_num)
{
	t_dictionaly *record;

	if (!(record = (t_dictionaly *)malloc(sizeof(t_dictionaly) * rec_num)))
	{
		write(1, "Error\n", 6);
		return (0);
	}
	return (record);
}

void				new_line_free_mem(t_dictionaly *dic, char *text)
{
	write(1, "\n", 1);
	free(dic);
	free(text);
}

int					ft_strcmp(char s1[], char s2[])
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

void				ft_sort_int_dic(t_dictionaly *dic, int size)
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
