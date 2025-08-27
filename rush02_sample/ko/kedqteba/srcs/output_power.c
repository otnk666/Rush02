











#include "../includes/rush02.h"

int		output_power(t_data data, int powerm)
{
	char	*pword;
	int		i;

	i = 0;
	if (powerm == 1)
		ft_putstr("\n");
	else
	{
		while (data.dict[i].power != -1)
		{
			if (data.dict[i].power == ((powerm - 1) * 3))
			{
				pword = data.dict[i].comment;
				ft_putstr(pword);
				ft_putstr(" ");
				return (0);
			}
			i++;
		}
	}
	return (-2);
}
