











#include "../includes/ft_rush.h"

char	*find_number(char *number, t_dict *dict)
{
	int	i;

	i = 0;
	while (dict[i].number)
	{
		if (ft_strcmp(dict[i].number, number) == 0)
			return (dict[i].print_str);
		i++;
	}
	return (0);
}

void	delete_zero(t_dict *dict)
{
	int i;

	i = 0;
	while (dict[i].number != '\0')
	{
		if (ft_strcmp(dict[i].number, "") == 0)
		{
			dict[i].print_str = "";
			break ;
		}
		i++;
	}
}
