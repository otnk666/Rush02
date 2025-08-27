











#include "../includes/ft_rush.h"

void	init_str(char *str, int size)
{
	int	i;

	i = 0;
	while (i < size)
	{
		str[i] = '\0';
		i++;
	}
}

char	*rtrim(char *str)
{
	int	i;

	i = ft_strlen(str);
	while (str[i - 1] == ' ')
	{
		str[i - 1] = '\0';
		i--;
	}
	str[i] = '\n';
	return (str);
}
