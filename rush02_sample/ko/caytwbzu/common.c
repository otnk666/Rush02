












void	ft_putchar(char c)
{
	write(1, &c, 1);
}

void	ft_putstr(char *str)
{
	int i;

	i = -1;
	while (str[++i] != '\0')
		ft_putchar(str[i]);
}

int		ft_atoi(char *str)
{
	int	index;
	int	nb;
	int	flag;

	nb = 0;
	index = 0;
	flag = 1;
	while (*str && (*str == ' ' || *str == '\n' || *str == '\t' ||
				*str == '\v' || *str == '\f' || *str == '\r'))
		++str;
	if (str[0] == '-')
		flag = -1;
	if (str[0] == '-' || str[0] == '+')
		index++;
	while (str[index] != '\0')
	{
		if (str[index] >= '0' && str[index] <= '9')
		{
			nb = nb * 10;
			nb += str[index] - 48;
		}
		index++;
	}
	return (nb * flag);
}

char	*ft_strcat(char *dest, char *src)
{
	int i;
	int j;

	i = 0;
	j = 0;
	while (dest[i] != '\0')
	{
		i++;
	}
	while (1)
	{
		if (src[j] == '\0')
		{
			dest[i] = src[j];
			return (dest);
		}
		dest[i] = src[j];
		i++;
		j++;
	}
}

int		ft_strlen(char *str)
{
	int i;

	i = -1;
	while (str[++i] != '\0')
		;
	return (i);
}
