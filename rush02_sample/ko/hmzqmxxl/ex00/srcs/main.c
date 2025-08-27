











#include "rush.h"

int	main(int ac, char **av)
{
	int		fd;
	char	*nb;
	char	**dict;

	dict = NULL;
	if (ac == 1 || ac > 3)
		return (write(1, "Error\n", 6));
	else if (ac == 2)
		fd = open("./ressources/numbers_dict", O_RDONLY);
	else
	{
		fd = open(av[1], O_RDONLY);
		if (fd < 0)
			return (write(1, "Dict Error\n", 11));
	}
	nb = (ac == 2) ? av[1] : av[2];
	if (!(check_nb(nb)))
		return (write(1, "Error\n", 6));
	if ((ac == 2 || ac == 3) && !(dict = get_dict(fd)))
		return (write(1, "Dict Error\n", 11));
	print_nb(nb, dict);
	free_dict(dict, 40);
	return (0);
}
