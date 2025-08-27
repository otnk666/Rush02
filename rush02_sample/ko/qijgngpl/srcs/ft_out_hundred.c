











#include "../includes/rush.h"

void	ft_out_hundred(char *str)
{
	char hundred[4];

	hundred[0] = str[0];
	hundred[1] = '\0';
	grep(hundred);
	power_char(3, hundred);
	grep(hundred);
	move_array(str, 1);
}
