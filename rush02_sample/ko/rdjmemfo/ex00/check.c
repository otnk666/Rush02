











int	ft_check_argv(char *str);

int	check_is_pow_of_ten(char *num)
{
	int i;

	i = 0;
	if (num[i] == '1')
		i++;
	else
		return (0);
	while (num[i] == '0')
	{
		i++;
	}
	if (num[i] == '\0')
		return (1);
	else
		return (0);
}

int	check(int argc, char *argv[])
{
	if (argc <= 1 || argc >= 4)
		return (0);
	if (argc == 2 && !ft_check_argv(argv[1]))
		return (0);
	if (argc == 3 && !ft_check_argv(argv[2]))
		return (0);
	return (1);
}
