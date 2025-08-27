











int		ft_atoi(char *str)
{
	int		i;
	int		count;
	long	num;

	i = 0;
	count = 0;
	num = 0;
	while ((str[i] >= 9 && str[i] <= 13) || str[i] == 32)
		i++;
	while (str[i] == '-' || str[i] == '+')
	{
		if (str[i] == '-')
			count++;
		i++;
	}
	while (str[i] >= '0' && str[i] <= '9')
	{
		num *= 10;
		num += str[i] - 48;
		i++;
	}
	if (count % 2 == 1)
		num *= -1;
	return ((int)num);
}
