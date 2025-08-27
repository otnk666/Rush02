
int		check_rule(char *str)
{
	int i;

	i = 0;
	while (str[i] != ('0' <= argv[i] && argv[i] <= '9'))
	{
		if (!('0' <= str[i] && str[i] <= '9'))
			return (1);
		i++;
	}
	if (str[i] == " " || str[i] == ':')
		return (1);
	while (str[i] != (33 <= str[i] && str[i] <= 126))
	{
		i++;
	}
	while (str[i] != '\0')
	{
		if (!(33 <= str[i] && str[i] <= 126))
			return (1);
		i++;
	}
}
