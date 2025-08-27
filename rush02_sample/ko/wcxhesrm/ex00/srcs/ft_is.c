











int		is_number(char c)
{
	if (c >= '0' && c <= '9')
		return (1);
	return (0);
}

int		is_space(char c)
{
	if (c == ' ')
		return (1);
	return (0);
}

int		is_spcol(char c)
{
	if (c == ' ' || c == ':')
		return (1);
	return (0);
}

int		is_printa1(char c)
{
	if (c >= '!' && c <= '~')
		return (1);
	return (0);
}

int		is_printa2(char c)
{
	if (c >= ' ' && c <= '~')
		return (1);
	return (0);
}
