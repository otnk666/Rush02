











#include <fcntl.h>
#include <unistd.h>
#include <stdlib.h>
#include "ft_string.h"

char	*check_input(char *av, int *key_size)
{
	char	*key;
	int		i;

	i = 0;
	if (*av == '\0')
	{
		write(1, "Error\n", 6);
		return (0);
	}
	while (*av == '0')
		av++;
	*key_size = ft_strlen(av);
	if (*key_size == -1)
	{
		write(1, "Error\n", 6);
		return (0);
	}
	key = av;
	return (key);
}

int		search_println(char *dict, char *key, int key_size)
{
	int	i;
	int n;
	int	check;
	int	println;

	println = 0;
	i = 0;
	while (i < key_size)
	{
		n = ft_atoi(key, (key_size - i) % 3);
		check = (n != 0 ? hundred_count(n, dict, key_size - i, key_size) : 0);
		if (check == -1)
			return (-1);
		println = println + check;
		check = (n != 0 ? thousand_count(((key_size - i) - 1) / 3, dict) : 0);
		if (check == -1)
			return (-1);
		println = println + check;
		key = ((key_size - i) % 3 == 0 ? key + 3 : key + (key_size - i) % 3);
		i = ((key_size - i) % 3 == 0 ? i + 3 : i + (key_size - i) % 3);
	}
	return (++println);
}

int		my_dict(char *dict, char *key, int key_size)
{
	int i;
	int n;
	int check;
	int println;

	i = 0;
	if (key_size == 0)
		zero_out(dict);
	check = thousand_out((key_size - 1) / 3, dict, 1);
	if (check == -1)
		return (-1);
	println = search_println(dict, key, key_size);
	if (println == -1)
		return (-1);
	while (i < key_size)
	{
		n = ft_atoi(key, (key_size - i) % 3);
		check = (n != 0 ? hundred_out(n, dict, key_size - i, key_size) : 0);
		check = (n != 0 ? thousand_out(((key_size - i) - 1) / 3, dict, 0) : 0);
		key = ((key_size - i) % 3 == 0 ? key + 3 : key + (key_size - i) % 3);
		i = ((key_size - i) % 3 == 0 ? i + 3 : i + (key_size - i) % 3);
	}
	write(1, "\n", 1);
	return (0);
}

int		input_dict(char *dict, char *key, int key_size)
{
	if (key_size == 0)
	{
		zero_out(dict);
		write(1, "\n", 1);
		return (0);
	}
	if (print_result(dict, ft_strstr(dict, key)) != -1)
		write(1, "\n", 1);
	return (0);
}

int		main(int ac, char **av)
{
	char	*original_dict;
	char	*dict;
	char	*key;
	int		key_size;

	dict = NULL;
	key = NULL;
	if (ac == 2)
		original_dict = "numbers.dict";
	else if (ac == 3)
		original_dict = av[1];
	else
	{
		write(1, "Error\n", 6);
		return (-1);
	}
	key = check_input(av[ac - 1], &key_size);
	if (key == NULL)
		return (-1);
	dict = make_dict(original_dict, dict);
	if (dict == NULL)
		return (-1);
	ac == 2 ? my_dict(dict, key, key_size) : input_dict(dict, key, key_size);
	free(dict);
	return (0);
}
