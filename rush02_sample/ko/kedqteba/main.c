











#include <unistd.h>
#include <stdlib.h>
#include "includes/rush02.h"
#define DEFAULT_DICT "default.dict"

int		main(int argc, char **argv)
{
	int		err;

	if (argc == 2)
		err = rush02(DEFAULT_DICT, argv[1]);
	else if (argc == 3)
		err = rush02(argv[1], argv[2]);
	else
	{
		err = -1;
	}
	if (err < 0)
		error(err);
	return (0);
}
