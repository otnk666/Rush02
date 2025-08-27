











#include <unistd.h>
#include "io.h"
#include "free.h"
#include "check.h"
#include "function.h"
#include "dict.h"
#include "convert.h"

int		main(int argc, char **argv)
{
	t_dict	*dictionary;

	if ((argc != 2 && argc != 3) || ft_check_arg(argv[argc - 1]))
	{
		write(1, "Error\n", 6);
		return (0);
	}
	if (ft_strlen(argv[argc - 1]) > 37)
	{
		write(1, "Dict Error\n", 11);
		return (0);
	}
	dictionary = get_dictionary((argc == 2) ? "numbers.dict" : argv[1]);
	if (dictionary == NULL)
	{
		write(1, "Dict Error\n", 11);
		return (0);
	}
	convert_to_word(dictionary, argv[argc - 1]);
	ft_output();
	ft_free_dictionary(dictionary);
	return (0);
}
