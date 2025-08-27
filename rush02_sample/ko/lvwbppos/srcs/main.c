











#include <stdio.h>
#include "ft.h"
#include "rush.h"

int		main(int argc, char *argv[])
{
	int ret;

	if (argc == 2)
	{
		ret = generate_dict(DEFAULT_DICTIONARY, 0, 0);
		if (ret != BTREE_SUCCESS)
			write(1, "Dict Error\n", 11);
		convert_digits_to_string(argv[1]);
		return (0);
	}
	else if (argc == 3)
	{
		ret = generate_dict(argv[1], 0, 0);
		if (ret != BTREE_SUCCESS)
			write(1, "Dict Error\n", 11);
		convert_digits_to_string(argv[2]);
		return (0);
	}
	write(1, "Error\n", 6);
	return (-1);
}
