











#include "dictionary.h"

int		check_str(char *str)
{
	int		i;
	int		j;
	int		vallength;

	vallength = 0;
	i = 0;
	while (str[i] != ':')
	{
		if (str[i] == '\n')
			return (-1);
		i++;
	}
	i++;
	j = 0;
	while (str[i] != '\n')
	{
		if (ft_isspace(str[i]) == 0)
			vallength++;
		i++;
	}
	if (vallength == 0)
		return (-1);
	return (0);
}

int		check_dic(char *buf)
{
	char	*str;
	int		i;
	int		j;

	str = (char*)malloc(sizeof(char) * (get_chmax(buf) + 1));
	i = 0;
	j = 0;
	while (buf[i] != '\0')
	{
		str[j] = buf[i];
		if (buf[i] == '\n' && j != 0)
		{
			if (check_str(str) == -1)
				return (-1);
			str = (char*)malloc(sizeof(char) * (get_chmax(buf) + 1));
			j = 0;
		}
		else if (buf[i] == '\n' && j == 0)
			j = 0;
		else
			j++;
		i++;
	}
	return (0);
}
