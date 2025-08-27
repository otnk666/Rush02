











#include "rush02.h"

int		main(int argc, char *argv[])
{
	int		colon;
	char	*dict_array;
	t_dict	*dictionary;

	dict_array = NULL;
	if (argc == 2)
		dict_array = make_argv_array("rush02.dict");
	else if (argc == 3)
		dict_array = make_argv_array(argv[1]);
	else
	{
		write(1, "Error\n", 6);
		return (0);
	}
	colon = count_colon(dict_array);
	dictionary = make_dict(colon, dict_array);
	if (string_check(argv[argc - 1]) == 0)
	{
		write(1, "Error\n", 6);
		dict_free(dict_array, dictionary);
		return (0);
	}
	div_nbr(argv[argc - 1], dictionary);
	end_func(dict_array, dictionary);
	return (0);
}

int		string_check(char *str)
{
	int i;

	i = 0;
	while (str[i] >= '0' && str[i] <= '9')
		i++;
	if (str[i] == '\0')
		return (1);
	else
		return (0);
}

void	dict_free(char *dict_array, t_dict *dictionary)
{
	free(dict_array);
	free(dictionary);
}

void	end_func(char *dict_array, t_dict *dictionary)
{
	write(1, "\n", 1);
	dict_array = NULL;
	dict_free(dict_array, dictionary);
}
