











#include <unistd.h>

void			ft_print(char *str)
{
	int i;

	i = 0;
	while (str[i] && str[i] >= ' ')
	{
		write(1, &str[i], 1);
		i++;
	}
	write(1, "\n", 1);
}

unsigned	int	f_strlen(char *str)
{
	int		i;

	i = 0;
	while (str[i])
		i++;
	return (i);
}

int				check_arg_first(char *argv)
{
	int				i;
	unsigned int	count;

	count = f_strlen(argv);
	if (count != 1 && argv[0] == '0')
		return (0);
	i = 0;
	while (argv[i] != '\0')
	{
		if (!(argv[i] >= '0' && argv[i] <= '9'))
			return (0);
		i++;
	}
	if (count >= 36)
	{
		ft_print("Dict Error");
		return (2);
	}
	return (1);
}

int				check_arg_second(char *argv)
{
	int i;

	i = 0;
	while (argv[i] != '\0')
	{
		if (!(argv[i] >= ' ' && argv[i] <= '~'))
			return (0);
		i++;
	}
	return (1);
}

int				check_arg(int argc, char **argv)
{
	int check[2];

	if (argc == 2)
		check[0] = check_arg_first(argv[1]);
	else if (argc == 3)
	{
		check[0] = check_arg_first(argv[1]);
		check[1] = check_arg_second(argv[2]);
	}
	if (check[0] == 2)
		return (0);
	if (argc == 2 && check[0])
		return (1);
	if (argc == 3 && check[0] && check[1])
		return (1);
	ft_print("Error");
	return (0);
}