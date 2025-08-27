











int	ft_sep(char *line, char sep)
{
	int		index;

	index = 0;
	while (line[index] != '\0')
	{
		if (line[index] == sep)
			return (index);
		index++;
	}
	return (-1);
}
