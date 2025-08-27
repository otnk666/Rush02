











extern char	*g_dict[];
int		ft_atoi(char *str);

int		convert(int num)
{
	return (num / 10 + 18);
}

int		extract_num(char *line)
{
	int i;

	i = 0;
	while (line[i] != ':' && line[i] != ' ')
		i++;
	if (i <= 3)
	{
		if (ft_atoi(line) <= 20)
			return (ft_atoi(line));
		else if (ft_atoi(line) == 100)
			return (28);
		else
			return (convert(ft_atoi(line)));
	}
	if (line[0] != '1')
		return (-1);
	i = 0;
	while (line[i + 1] == '0')
		i++;
	if ((i - 3) % 3 != 0)
		return (-1);
	else
		return (28 + (i / 3));
}

char	*extract_word(char *str)
{
	int i;
	int j;

	i = 0;
	while (str[i] != ':')
		i++;
	i++;
	while (str[i] == ' ')
		i++;
	j = i;
	while (str[j] != '\n')
		j++;
	str[j] = '\0';
	return (str + i);
}

void	update(char *addict)
{
	int		i;
	int		num;

	i = 0;
	while (addict[i])
	{
		num = extract_num(addict + i);
		if (num < 0)
		{
			i++;
			continue;
		}
		g_dict[num] = extract_word(addict + i);
		while (addict[i] != '\0')
			i++;
		i++;
	}
}
