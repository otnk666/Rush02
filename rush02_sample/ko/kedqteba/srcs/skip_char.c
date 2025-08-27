











#include "../includes/rush02.h"

int		check_0(char *str, char c)
{
	int len;

	len = ft_strlen(str);
	while (*str == c)
	{
		str++;
		len--;
	}
	return (len);
}

char	*skip_char(char *str, char c)
{
	if (ft_strlen(str) > 1)
	{
		if (check_0(str, c) == 0)
		{
			while (*str == c)
				str++;
			return (--str);
		}
		else
		{
			while (*str == c)
				str++;
		}
	}
	return (str);
}
