











#include "ft.h"

void	cut_space(char *str)
{
	int i;
	int temp;

	i = 0;
	temp = -1;
	while (str[i])
	{
		if (!ft_is_space(str[i]))
			temp = i;
		i++;
	}
	temp++;
	while (temp != i)
	{
		str[temp] = 0;
		temp++;
	}
}

void	ft_row_check(char ***split, t_split **split_dict, int *flag, long int i)
{
	long int	j;

	j = 0;
	while ('0' <= (*split)[i][j] && (*split)[i][j] <= '9')
		j++;
	if (j == 0)
		*flag = 1;
	if (((*split_dict)[i].key = ft_strdup((*split)[i], j)) == NULL)
		*flag = 1;
	while (ft_is_space((*split)[i][j]))
		j++;
	if ((*split)[i][j] != ':')
		*flag = 1;
	j++;
	while (ft_is_space((*split)[i][j]))
		j++;
	if (((*split_dict)[i].value = ft_strdup((*split)[i] + j, -1)) == NULL)
		*flag = 1;
}

int		ft_row_split(char ***split, t_split **split_dict)
{
	long int	i;
	int			flag;

	i = 0;
	flag = 0;
	while ((*split)[i])
	{
		ft_row_check(split, split_dict, &flag, i);
		if (flag == 1)
		{
			ft_free_t_array(split_dict);
			ft_free_array(split);
			return (0);
		}
		cut_space((*split_dict)[i].value);
		(*split_dict)[i].flag = 0;
		i++;
	}
	(*split_dict)[i].key = NULL;
	ft_free_array(split);
	return (1);
}
