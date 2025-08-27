











int error(char **args)
{
	int i ;

	i = 0;
	if (args[1][0] == '0' && args[1][1])
		return (0);
	while(args[1][i] != 0)
	{
		if (!(args[1][i] >= 48) || !(args[1][i] <= 57))
			return (0);
		i++;
	}
	return 1;
}
