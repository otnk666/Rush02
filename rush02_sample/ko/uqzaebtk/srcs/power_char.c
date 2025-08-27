











char	power_char(int power, char *digit)
{
	int		i;

	i = 0;
	digit[i] = '1';
	i++;
	while (--power > 0)
	{
		digit[i] = '0';
		i++;
	}
	digit[i] = '\0';
	return (*digit);
}
