











#include "../includes/rush.h"

void	check_zero(char *str)
{
	int i;

	i = 0;
	while (str[i] == '0')
	{
		move_array(str, 1);
	}
}
