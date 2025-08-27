











int	ft_check_tripzero(char *rest)
{
	int i;

	i = 0;
	while (rest[i])
	{
		if (rest[i] != '0')
			return (0);
		i++;
	}
	return (1);
}
