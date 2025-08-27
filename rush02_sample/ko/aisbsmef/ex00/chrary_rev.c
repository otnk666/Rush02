











#include <unistd.h>
#include <stdlib.h>

char	**g_in;

int		digcnt(char *nbr)
{
	int i;

	i = 0;
	while (nbr[i])
		i++;
	return (i);
}

char	*ft_strrev(char *str)
{
	int		len;
	int		i;
	char	tmp;

	i = 0;
	len = digcnt(str);
	while (i < len / 2)
	{
		tmp = str[len - 1 - i];
		str[len - 1 - i] = str[i];
		str[i] = tmp;
		i++;
	}
	return (str);
}

void	mkchrary(char *nbr)
{
	int	dig;
	int	i;
	int	j;
	int	k;
	int	cnt;

	dig = digcnt(nbr);
	cnt = (dig - 1) / 3;
	g_in = (char **)malloc(sizeof(int *) * 3);
	i = -1;
	while(++i < cnt + 1)
		g_in[i] =(char *)malloc(sizeof(int) * (cnt + 1));
	j = 0;
	i = 0;
	k = 0;
	while (j <= cnt)
	{
		while (i < 3 && nbr[k])
		{
			g_in[j][i] = nbr[k];
			k++;
			i++;
		}
		j++;
		i = 0;
	}
}

void	ft_putstr(char *str)
{
	int	i;

	i = 0;
	while (str[i])
	{
		write(1, &str[i], 1);
		i++;
	}
}