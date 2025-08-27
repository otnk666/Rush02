











#include "struct.h"

void	search_convert(t_dic **dic_def, t_dic **dic_new)
{
	int		i;
	int		k;
	char	*temp;

	i = 0;
	while ((*dic_def)[i].no != 0)
	{
		k = 0;
		while ((*dic_new)[k].no != 0)
		{
			if (ft_strcmp((*dic_def)[i].no, (*dic_new)[k].no) == 0)
			{
				temp = (*dic_def)[i].comment;
				(*dic_def)[i].comment = (*dic_new)[k].comment;
				(*dic_new)[k].comment = temp;
			}
			k++;
		}
		i++;
	}
}
