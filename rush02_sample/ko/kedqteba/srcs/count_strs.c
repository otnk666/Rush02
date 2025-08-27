











int		count_strs(char **strs)
{
	int		counter;

	counter = 0;
	while (*strs)
	{
		counter++;
		strs = strs + 1;
	}
	return (counter);
}
