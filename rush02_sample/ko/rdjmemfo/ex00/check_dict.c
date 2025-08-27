











void	value_skip(char *dict, int *i)
{
	while (dict[*i] == ' ')
		*i += 1;
	while (dict[*i] >= ' ' && dict[*i] <= '~')
		*i += 1;
}

void	key_skip(char *dict, int *i)
{
	while (dict[*i] >= '0' && dict[*i] <= '9')
		*i += 1;
	while (dict[*i] == ' ')
		*i += 1;
}

int		is_nl(char *dict, int *i)
{
	if (dict[*i] == '\n')
	{
		*i += 1;
		return (1);
	}
	else
		return (0);
}

int		check_dict(char *dict)
{
	int i;

	i = 0;
	while (dict[i])
	{
		if (is_nl(dict, &i))
			continue;
		key_skip(dict, &i);
		if (dict[i] != ':')
			return (0);
		else
			i++;
		value_skip(dict, &i);
		if (is_nl(dict, &i))
			continue;
		else if (dict[i] == '\0')
			break ;
		else
			return (0);
	}
	return (1);
}
