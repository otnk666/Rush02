











#include "ft.h"

#include <unistd.h>

#include <stdlib.h>

int		main(int argc, char *argv[])
{
	char	*dic;

	if (argc == 3)
		dic = get_dictionnary(argv[2]);
	else if (argc == 2)
		dic = get_dictionnary("numbers.dict");
	else
	{
		write(1, "ERROR\n", 6);
		return (0);
	}
	if (dic == NULL)
	{
		write(1, "Dict Error\n", 12);
		return (0);
	}
	free(dic);
	return (0);
}
