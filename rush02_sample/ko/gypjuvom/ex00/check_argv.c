











int	ft_check_argv(char *str)
{
	int i;

	i = 0;
	if ((str[0] == '0' && str[1] >= '0' && str[1] <= '9') || str[0] == '\0')
		return (0);
	while (str[i] != '\0')
	{
		if (str[i] < '0' || str[i] > '9')
			return (0);
		i++;
	}
	return (1);
}
