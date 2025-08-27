











#include "../includes/rush.h"

void	set_small_num(int *mod, char *num_small, char *num_all)
{
	int i;

	i = 0;
	while (i <= *mod)
	{
		num_small[i] = num_all[i];
		i++;
	}
	num_small[i] = '\0';
	export_numbers(num_small);
}
