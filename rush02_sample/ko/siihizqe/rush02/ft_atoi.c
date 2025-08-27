











int		is_white_space(char c)
{
	return (c == ' ' || c == '\t' || c == '\r' ||
	c == '\n' || c == '\v' || c == '\f');
}

int		minus_sign_check(char *str)
{
	int i;
	int minus_sign;

	i = 0;
	while (str[i] && is_white_space(str[i]))
		i++;
	while (str[i] && str[i] == '+')
	{
		if (*str++ == '-')
			minus_sign *= -1;
		i++;
	}
	return (minus_sign);
}
