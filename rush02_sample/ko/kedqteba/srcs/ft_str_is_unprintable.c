











int		ft_str_is_unprintable(char *str)
{
	while (*str)
	{
		if (*str >= 32 && *str <= 126)
			return (0);
		str = str + 1;
	}
	return (1);
}
