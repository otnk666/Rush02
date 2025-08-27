











#include <stdlib.h>
#include "display.h"
#include "display_number.h"
#include "file.h"
#include "t_dict.h"
#include "ft_strstr.h"
#include "validate_number.h"

int	main(int argc, char *argv[])
{
	t_dict *dict;

	dict = 0;
	if (!(argc == 2 || argc == 3) || !validate_number(argv[1]))
	{
		display_error();
		return (-1);
	}
	if (argc == 3)
	{
		read_dict(argv[2], &dict);
	}
	else
	{
		read_dict(DEFAULT_DICT_NAME, &dict);
	}
	display_number(argv[1], dict);
	free(dict);
	return (0);
}
