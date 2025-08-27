











#include <unistd.h>

#include "ft.h"

#include <stdio.h>

#include <stdlib.h>

void	print(char *num, char *dic)
{
	int		len;
	char	**str;

	len = ft_strlen(num);
	if (len == 0)
	{
		write(1, "ERROR\n", 1);
		return ;
	}
	while (len % 3 != 0)
		len++;
	str = (char **)malloc((len + 3) * sizeof(char));
}

void	get_number(char **str, char *dic)
{
	return ;
}

void	print_number(char **str, char *dic)
{
	int		i;
	int		j;
	int		n;

	i = 0;
	while (str[i][0] != '\0')
	{
		j = 0;
		while (dic[j] != '\0')
		{
			if (str[i][0] == dic[j])
			{
				n = check(str[i], dic, j);
				if (n != 0)
					break ;
			}
			j++;
		}
		if (dic[j] == '\0')
		{
			write(1, "Dict Error\n", 12);
			return ;
		}
		i++;
	}
}
