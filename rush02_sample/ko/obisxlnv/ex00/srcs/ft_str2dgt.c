











#include <stdio.h>
#include <stdlib.h>
#include "../includes/ft_rush.h"

int		*ft_3dgt2arr(int nbr)
{
	int	*res;
	int	i;

	res = (int*)malloc(4 * 5);
	i = 0;
	if (nbr > 99)
	{
		res[i] = nbr / 100;
		res[i + 1] = 100;
		i += 2;
	}
	nbr = nbr % 100;
	if (nbr < 20)
		res[i++] = nbr;
	else
	{
		res[i] = (nbr / 10) * 10;
		if (nbr % 10 != 0)
			res[i + 1] = nbr % 10;
		i += 2;
	}
	res[i] = -1;
	return (res);
}

int		ft_str2int(char *str)
{
	int	nb;
	int	i;

	i = 0;
	nb = 0;
	while (str[i])
	{
		nb = nb * 10 + (str[i] - '0');
		i++;
	}
	return (nb);
}

void	ft_ultimate_strcpy(int i, int k, int len, char**res1, char *str)
{
	i = 0;
	while (i < len / 3)
	{
		k = 0;
		while (k < 3)
		{
			res1[i][k] = str[len - 3 * (i + 1) + k];
			k++;
		}
		res1[i][k] = 0;
		i++;
	}
	if (len % 3 != 0)
	{
		k = 0;
		while (k != len % 3)
		{
			res1[i][k] = str[len - 3 * i - (len % 3) + k];
			k++;
		}
		res1[i][k] = 0;
		i++;
	}
	res1[i][0] = -1;
}

char	**ft_deconstr(char *str)
{
	char	**res1;
	int		i;
	int		k;
	int		len;

	len = ft_strlen(str);
	if (!(res1 = (char**)malloc(sizeof(char*) * ((len / 3) + 3))))
		return (0);
	i = 0;
	while (i < (len / 3) + 2)
	{
		if (!(res1[i] = (char*)malloc(sizeof(char) * 4)))
			return (0);
		i++;
	}
	k = 0;
	ft_ultimate_strcpy(i, k, len, res1, str);
	return (res1);
}

int		**ft_str2dgt(char *str)
{
	int		**res;
	char	**temp_strs;
	int		i;
	int		len;

	len = ft_strlen(str);
	temp_strs = ft_deconstr(str);
	if (!(res = (int**)malloc(sizeof(int*) * (len / 3 + 3))))
		return (0);
	i = 0;
	while (temp_strs[i][0] >= 0)
	{
		if (!(res[i++] = (int*)malloc(sizeof(int) * 5)))
			return (0);
	}
	if (!(res[i] = (int*)malloc(sizeof(int) * 5)))
		return (0);
	i = 0;
	while (temp_strs[i][0] >= 0)
	{
		res[i] = ft_3dgt2arr(ft_str2int(temp_strs[i]));
		i++;
	}
	res[i][0] = -1;
	return (res);
}
