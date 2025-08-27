











int		count_char(char *str, char c)
{
	int		counter;

	counter = 0;
	while (*str == c)
	{
		counter++;
		str++;
	}
	return (counter);
}
