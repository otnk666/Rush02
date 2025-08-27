











#include "rush.h"

int		ft_str_is_numeric(char *str)
{
	int		i;
	char	c;

	i = 0;
	while (str[i])
	{
		c = str[i];
		if ('0' <= c && c <= '9')
		{
			i++;
			continue ;
		}
		else
		{
			return (0);
		}
	}
	return (1);
}

void	ft_putstr(char *str)
{
	int		i;

	i = 0;
	while (str[i])
	{
		write(1, &str[i], 1);
		i++;
	}
}

char	*ft_words(char *str)
{
	int		i;
	char	*res;

	i = 0;
	while (*str != ':')
		str++;
	str++;
	while (*str == ' ' || *str == '\t' || *str == '\n' ||
	*str == '\v' || *str == '\f' || *str == '\r')
		str++;
	while (str[i])
		i++;
	res = (char *)malloc(sizeof(char) * (i + 1));
	res = str;
	return (res);
}

char	*ft_atonbc(char *str)
{
	int		flag;
	char	*result;
	int		i;
	int		j;

	i = 0;
	flag = 1;
	result = 0;
	j = 0;
	while (*str == ' ' || *str == '\t' || *str == '\n' ||
	*str == '\v' || *str == '\f' || *str == '\r')
		str++;
	while (str[i] && '0' <= str[i] && str[i] <= '9')
	{
		i++;
	}
	result = (char *)malloc(sizeof(char) * (i + 1));
	while (j < i)
	{
		result[j] = str[j];
		j++;
	}
	result[j] = '\0';
	return (result);
}
