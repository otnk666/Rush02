











#include "function.h"

int		main(int argc, char *argv[])
{
	t_dic	*dictionary;

	if (argc == 1 || argc > 3)
	{
		write(1, "Error\n", 6);
		return (0);
	}
	if (argc == 2)
	{
		dictionary = dic_creator("numbers.dict.txt");
		ft_putstr(converter(argv[1], dictionary));
		return (0);
	}
	else
	{
		dictionary = dic_creator(argv[1]);
		ft_putstr(converter(argv[2], dictionary));
	}
	free(dictionary);
	return (0);
}
