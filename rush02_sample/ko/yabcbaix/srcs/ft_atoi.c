











char	*skip_whitespaces(char *str)
{
	while (*str == ' ' || *str == '\t' || *str == '\r'
		|| *str == '\f' || *str == '\n' || *str == '\v')
		str++;
	return (str);
}

char	is_number(char c)
{
	return ((c >= '0') && (c <= '9')) ? 1 : 0;
}

int		ft_atoi(char *str)
{
	char	*p;
	char	sign;
	int		value;

	p = skip_whitespaces(str);
	sign = '+';
	while (*p == '+' || *p == '-')
	{
		sign = (sign == *p) ? '+' : '-';
		p++;
	}
	value = 0;
	while (*p && is_number(*p))
	{
		value = value * 10 + (*p - '0');
		p++;
	}
	return ((sign == '+') ? value : value * (-1));
}
