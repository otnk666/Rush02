











#include "hminowa.h"

int		initial_error_check(int argc, char **argv)
{
	int i;

	if (argc > 3 || argc <= 1)
		return (1);
	i = -1;
	while (argv[argc - 1][++i])
	{
		if (argv[argc - 1][i] < '0' || argv[argc - 1][i] > '9')
			return (1);
	}
	return (0);
}

t_dict *g_dict;

int		put_error(int i)
{
	if (i)
		write(1, "Error\n", 6);
	else
		write(1, "Dict Error\n", 11);
	return (0);
}

void	free_dict(void)
{
	t_dict *p;
	t_dict *p_plus;

	p = g_dict;
	p_plus = g_dict->next;
	while (p_plus != NULL)
	{
		free(p);
		p = p_plus;
		p_plus = p_plus->next;
	}
	free(p);
}

int		main(int argc, char **argv)
{
	int		error;
	char	*str;
	t_dict	*p_dict;

	g_dict = (t_dict *)malloc(sizeof(t_dict));
	p_dict = g_dict;
	if (argc == 3)
		error = read_file_all(argv[1], &str);
	else
		error = read_file_all(DICT_DIR, &str);
	if (initial_error_check(argc, argv))
		return (put_error(1));
	if (error == -1)
		return (put_error(0));
	ft_split(str, g_dict);
	ft_putnbr(argv[argc - 1]);
	ft_putstr("\n");
	free_dict();
	free(str);
	return (0);
}
