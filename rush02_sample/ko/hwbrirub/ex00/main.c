











#include "rush02.h"

int		count_dictionary(t_dict *dictionary)
{
	int i;
	int j;
	int flag;

	i = 0;
	j = 1;
	flag = 0;
	while (dictionary[i + 1].digits != -1)
	{
		while (dictionary[j].digits != -1)
		{
			if (ft_strcmp(dictionary[i].num, dictionary[j].num) == 0)
				flag = 1;
			++j;
		}
		++i;
		j = i + 1;
	}
	return (flag);
}

int		check_dictionary(t_dict *dictionary)
{
	int i;
	int j;
	int count;
	int flag;

	i = 0;
	j = 1;
	flag = 0;
	count = 0;
	while (dictionary[i].digits != -1)
	{
		if (dictionary[i].digits == 1)
			++count;
		++i;
	}
	if (count != 10 || count_dictionary(dictionary) == 1)
	{
		write(1, "Dict Error\n", 11);
		return (1);
	}
	return (0);
}

int		check_argc(int argc)
{
	if (argc <= 1 || argc > 3)
	{
		write(1, "Error\n", 6);
		return (1);
	}
	return (0);
}

int		main(int argc, char *argv[])
{
	t_dict	*dictionary;
	char	*file;
	char	*key;

	if (check_argc(argc) == 1)
		return (0);
	if (argc == 3)
	{
		file = argv[1];
		key = argv[2];
	}
	else
	{
		file = "numbers.dict";
		key = argv[1];
	}
	dictionary = make_dictionary(file);
	if (check_dictionary(dictionary) == 1)
		return (0);
	search_beggins(key, dictionary);
	write(1, "\n", 1);
	free(dictionary);
	return (0);
}
