











int		ft_strstr(char *dict, char *to_find)
{
	int	ds;
	int	dm;
	int	fm;

	ds = -1;
	while (dict[++ds] != '\0')
	{
		if (dict[ds] == to_find[0])
		{
			dm = 0;
			fm = 0;
			while (dict[ds + dm++] == to_find[fm++])
			{
				if (to_find[fm] == '\0'
				&& (dict[ds + dm] == ' ' || dict[ds + dm] == ':'))
				{
					while (dict[ds + dm] == ' ' || dict[ds + dm] == ':')
						dm++;
					return (ds + dm);
				}
			}
		}
	}
	return (-1);
}
