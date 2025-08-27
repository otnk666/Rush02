











#include "ft_check_arguments.h"

int	ft_check_arguments(int argc, char *argv[])
{
	if (argc == 1)
		return (ft_put_error());
	if (argc == 2)
	{
		if (ft_check_num(argv[1]))
			return (1);
		else
			return (ft_put_error());
	}
	if (argc == 3)
	{
		if (ft_read_dictionnary(argv[1]) && ft_check_num(argv[2]))
			return (1);
		else
			return (ft_put_error());
	}
	if (argc > 3)
		return (ft_put_error());
	return (0);
}

int	ft_check_num(char *str)
{
	int	i;
	int	count_plus;

	i = 0;
	count_plus = 0;
	i += ft_skip_space(&str[i]);
	if (str[i] == '+')
		i++;
	while (str[i])
	{
		if (str[i] < '0' || str[i] > '9')
			return (0);
		else if (ft_skip_space(&str[i + 1]) == ft_strlen(&str[i + 1]))
			return (1);
		if (str[i + 1] != '\0' && (str[i + 1] < '0' || str[i + 1] > '9'))
			return (0);
		i++;
	}
	return (1);
}
