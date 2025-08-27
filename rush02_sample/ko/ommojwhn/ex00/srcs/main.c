











#include "rush02.h"

int		main(int argc, char *argv[])
{
	char			*sn;
	char			*sf;
	int				r;

	if (argc != 2 && argc != 3)
		return (0);
	if (argc == 2)
	{
		sf = "default.dict";
		sn = argv[1];
	}
	if (argc == 3)
	{
		sf = argv[1];
		sn = argv[2];
	}
	r = open_file(sf, sn);
	return (r);
}
