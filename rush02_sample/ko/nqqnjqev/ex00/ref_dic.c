











#include <unistd.h>
#include <stdlib.h>

char	**get_dic(void);

char	*itoa(int nb)
{
	char	*str_nb;
	int		i;

	str_nb = malloc(sizeof(char) * 4);
	i = 0;
	if (nb >= 100)
	{
		str_nb[i] = (nb / 100) + '0';
		nb = nb % 100;
		i++;
		str_nb[i] = (nb / 10) + '0';
		nb = nb % 10;
		i++;
	}
	else if (nb >= 10)
	{
		str_nb[i] = (nb / 10) + '0';
		nb = nb % 10;
		i++;
	}
	str_nb[i] = nb + '0';
	i++;
	str_nb[i] = '\0';
	return (str_nb);
}

char	*catch_value(char *str_nb)
{
	char	**dic;
	int		i;
	int		j;

	dic = get_dic();
	i = 0;
	if (str_nb[i] == '\0')
	{
		write(1, "Dict Error\n", 12);
		return (0);
	}
	while (dic[i] != '\0')
	{
		j = 0;
		while (dic[i][j] == str_nb[j])
		{
			if (str_nb[j + 1] == '\0')
				return (dic[i]);
			j++;
		}
		i++;
	}
	return (dic[i]);
}
