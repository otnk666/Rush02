











#include "../includes/ft_rush.h"

int	ft_strcmp(char *s1, char *s2)
{
	int	i;
	int	dif;

	i = 0;
	while (s1[i] == s2[i] && s1[i] != 0 && s2[i] != 0)
		i++;
	dif = s1[i] - s2[i];
	return (dif);
}
