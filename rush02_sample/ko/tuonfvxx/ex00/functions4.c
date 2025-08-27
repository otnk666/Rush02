











#include "rush.h"

void	ft_swap(t_dic *a, t_dic *b)
{
	t_dic temp;

	temp = *a;
	*a = *b;
	*b = temp;
}

void	ft_sort_int_tab(t_dic *tab, int size)
{
	int i;
	int j;

	i = 1;
	j = 0;
	while (j < size)
	{
		while (i < size)
		{
			if (tab[j].digit > tab[i].digit)
				ft_swap(&tab[j], &tab[i]);
			i++;
		}
		j++;
		i = j + 1;
	}
}

char	*ft_delspace(char *str)
{
	int i;
	int j;

	i = 0;
	j = 0;
	while (str[i] != '\0')
	{
		while (str[i] == ' ' && str[i + 1] == ' ')
		{
			j = 1;
			while (str[i + j + 1] != '\0')
			{
				str[i + j] = str[i + j + 1];
				j++;
			}
			str[i + j] = '\0';
		}
		i++;
	}
	return (str);
}
