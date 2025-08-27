











#include "ft.h"

int		ft_split_to_dict2(t_dict *dict, t_split **split_dict, int i)
{
	dict->tens[0] = "";
	dict->tens[1] = "";
	while (i < 28)
	{
		if ((dict->tens[i - 18] =
			ft_strdup((*split_dict)[i].value, -1)) == NULL)
		{
			ft_free_dict1(dict, 2);
			return (0);
		}
		i++;
	}
	while (i < 41)
	{
		if ((dict->pows[i - 28] =
			ft_strdup((*split_dict)[i].value, -1)) == NULL)
		{
			ft_free_dict1(dict, 3);
			return (0);
		}
		i++;
	}
	return (1);
}

int		ft_split_to_dict(t_dict *dict, t_split **split_dict)
{
	int	i;

	i = 0;
	while (i < 10)
	{
		if ((dict->ones[i] = ft_strdup((*split_dict)[i].value, -1)) == NULL)
		{
			ft_free_dict1(dict, 0);
			return (0);
		}
		i++;
	}
	dict->twos[0] = "";
	while (i < 20)
	{
		if ((dict->twos[i - 9] = ft_strdup((*split_dict)[i].value, -1)) == NULL)
		{
			ft_free_dict1(dict, 1);
			return (0);
		}
		i++;
	}
	if (ft_split_to_dict2(dict, split_dict, i) == 0)
		return (0);
	return (1);
}
