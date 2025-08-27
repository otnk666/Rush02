











#include "../includes/rush.h"

int	main(int argc, char *argv[])
{
	int		max;
	char	num_all[20];
	char	num_arry[20];
	int		mod;

	if (argc == 2 || argc == 3)
	{
		num_all[0] = '0';
		num_arry[0] = '0';
		mod = 0;
		max = count_num(argc - 1, argv, num_all);
		if (max == 1 && num_all[0] == '0')
			grep(&num_all[0]);
		out_put_big_numbers(max, mod, num_arry, num_all);
		export_numbers(num_all);
	}
	write(1, "\n", 1);
	return (0);
}
