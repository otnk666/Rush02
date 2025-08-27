











int		is_digit(char str)
{
	if (str < '0' || str > '9')
		return (0);
	return (1);
}

int		is_space(char str)
{
	if (str != ' ')
		return (0);
	return (1);
}
