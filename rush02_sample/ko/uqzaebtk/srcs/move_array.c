











#include "../includes/rush.h"

void	move_array(char *str, int n)
{
	int i;

	i = 0;
	while (str[i] != '\0')
	{
		str[i] = str[i + n];
		i++;
	}
	str[i] = '\0';
	check_zero(str);
}
