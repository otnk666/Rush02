











int	int_nbr(char *str, int d)
{
	int i;
	int num;

	num = 0;
	i = 0;
	while (i < d)
		num = 10 * num + str[i++] - '0';
	return (num);
}
