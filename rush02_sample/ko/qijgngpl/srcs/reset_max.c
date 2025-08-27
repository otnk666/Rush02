











void	reset_max(char *str, int *max)
{
	int i;

	i = 0;
	while (str[i] != '\0')
	{
		i++;
	}
	*max = i;
}
