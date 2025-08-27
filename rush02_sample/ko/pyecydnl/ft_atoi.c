











void	strage(int *ii, int *ccnt, char *cc)
{
	*ii = 0;
	*ccnt = 0;
	while (cc[*ii] != '\0')
	{
		if (cc[*ii] == '-')
			(*ccnt)++;
		else if (' ' == cc[*ii] || '+' == cc[*ii])
			;
		else
			break ;
		(*ii)++;
	}
}

int		ft_atoi(char *str)
{
	int		i;
	int		cnt;
	int		answer;

	strage(&i, &cnt, str);
	answer = 0;
	while (str[i] != '\0')
	{
		if ('0' <= str[i] && str[i] <= '9')
			answer = answer * 10 + str[i++] - '0';
		else
			break ;
	}
	i = 0;
	if ((cnt % 2 == 1))
		answer *= (-1);
	return (answer);
}
