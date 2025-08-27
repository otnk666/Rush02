











#include "ft_put_dict.h"

void	ft_put_dict(char **dict, char *path)
{
	int	i;
	int	count;

	count = ft_count_line(path);
	i = 0;
	while (i < count)
	{
		ft_putstr(dict[i]);
		i++;
	}
}
