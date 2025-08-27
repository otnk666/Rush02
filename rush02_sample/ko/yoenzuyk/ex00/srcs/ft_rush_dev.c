











#include <stdlib.h>

char	get_nbr(int index, char *str)
{
	int i;
	int j;
	int re;

	if (index == 0)
		return (str[0]);
	i = 1;
	j = 0;
	while (j < index)
	{
		if (j % 2 == 1)
			re = str[i++];
		else
			re = ' ';
		j++;
	}
	return (re);
}

char	*dev_degit(char *av)
{
	char	*p;
	int		i;
	int		leng;
	int		mleng;

	i = 0;
	while (av[i])
		i++;
	leng = i;
	if (leng == 1)
		mleng = 1;
	mleng = leng * 2 - 1;
	if (!(p = (char *)malloc(sizeof(char) * (mleng) + 1)))
		return (0);
	i = 0;
	while (i < mleng)
	{
		p[i] = get_nbr(i, av);
		i++;
	}
	return (p);
}
