











#include "funcs.h"
#include <stdio.h>

int		ft_strcmp(char *s1, char *s2);

void	ft_bubble_sort(dictionary **dict, int line_num)
{
	int				i;
	int				k;
	dictionary 		*keep;

	i = 0;
	while (i < line_num)
	{
		k = line_num - 1;
		while (k >= i + 1)
		{
			if (ft_strcmp(dict[k]->key, dict[k - 1]->key) < 0)
			{
				keep = dict[k];
				dict[k] = dict[k - 1];
				printf("dict[%d]->key: %s\n", k, dict[k]->key);
				dict[k - 1] = keep;
				printf("dict[%d-1]->key: %s\n", k-1,  dict[k - 1]->key);
			}
			k--;
		}
		i++;
	}
	i = 0;
	while(i < line_num)
	{
		printf("dict[%d]->key: %s, dict[%d]->val: %s\n", i, dict[i]->key, i, dict[i]->val);
		i++;
	}
}
