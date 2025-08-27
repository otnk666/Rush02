











int		in_string(char c, char *str)
{
	while (*str)
	{
		if (*str == c)
			return (1);
		str++;
	}
	return (0);
}

int		is_space(char c)
{
	return (in_string(c, " "));
}

int		is_plus_minus_sign(char c)
{
	return (in_string(c, "+-"));
}

int		is_number(char c)
{
	return (in_string(c, "0123456789"));
}

int		is_empty(char *str)
{
	int		index;

	index = 0;
	if (is_space(str[index]))
		index++;
	if (str[index] == '\0')
		return (1);
	else
		return (0);
}
