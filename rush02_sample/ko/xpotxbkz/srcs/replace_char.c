











void	replace_char(char *str, char from, char to)
{
	while (*str)
	{
		if (*str == from)
			*str = to;
		str = str + 1;
	}
}
