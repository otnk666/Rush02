











int		is_num(char *str)
{
	if (!*str)
		return (1);
	while (*str)
	{
		if ((int)*str < 48 || (int)*str > 57)
			return (0);
		str++;
	}
	return (1);
}

