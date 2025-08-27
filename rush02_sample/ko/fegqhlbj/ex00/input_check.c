











int		argc_2(char **argv)
{
	int i;

	i = 0;
	if (argv[1][0] == '0' && argv[1][1] != '\0')
		return (0);
	while (argv[1][i] != '\0')
	{
		if (!(argv[1][i] >= '0' && argv[1][i] <= '9'))
			return (0);
		i++;
	}
	return (1);
}

int		argc_3(char **argv)
{
	int i;
	int j;

	i = 0;
	j = 0;
	if (argv[2][0] == '0' && argv[2][1] != '\0')
		return (0);
	if (argv[1][i] == '\0')
		return (0);
	while (argv[2][i] != '\0')
	{
		if (!(argv[2][i] >= '0' && argv[2][i] <= '9'))
			return (0);
		i++;
	}
	while (argv[1][j] != '\0')
	{
		if (argv[1][j] == '/')
			return (0);
		j++;
	}
	return (2);
}

int		input_check(int argc, char **argv)
{
	int i;

	i = 0;
	if (argc == 2)
		return (argc_2(argv));
	else if (argc == 3)
		return (argc_3(argv));
	else
		return (0);
}
