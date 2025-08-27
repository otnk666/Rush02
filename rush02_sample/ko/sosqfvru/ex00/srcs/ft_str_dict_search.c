











int		matich_check(char *str, unsigned int i)
{
	unsigned int j;

	j = 1;
	if (str[i + j] != '\n')
	{
		while (str[i + j] == ' ')
		{
			j++;
		}
		if (str[i + j] == ':')
		{
			while (str[i] != ':')
			{
				i++;
			}
			return (i);
		}
	}
	return (0);
}

int		find_strhead(char *str, char *to_find, unsigned int i)
{
	unsigned int j;

	j = 0;
	while (str[i + j] != '\0' && to_find[j] != '\0')
	{
		if (str[i + j] != to_find[j])
		{
			break ;
		}
		j++;
	}
	if (to_find[j] == '\0')
	{
		return (matich_check(str, i));
	}
	return (0);
}

char	*ft_str_dict_search(char *str, char *to_find)
{
	unsigned	int	i;
	int				checked;

	i = 0;
	while (str[i] != '\0')
	{
		if (str[i] != to_find[0])
		{
			if (str[i] == ' ')
			{
				i++;
				continue;
			}
		}
		else
			return (0);
		checked = find_strhead(str, to_find, i);
		if (checked == 0)
			return (0);
		else
			return (&str[checked]);
		i++;
	}
	return (0);
}
