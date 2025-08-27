











#include <unistd.h>
#include <stdlib.h>

char		digits(int i, int n, char *num, char **dest)
{
	int		p;

	while (num[n] != '\0')
	{
		p = 0;
		while (p <= 2)
			dest[i][p++] = num[n++];
		dest[i][p] = '\0';
		i++;
	}
	dest[i] = 0;
	return (0);
}

char		getmem(char **dest, char *num, int m)
{
	int		i;

	m = 0;
	i = 0;
	while (num[m] != '\0')
		m++;
	i = m / 3 + 2;
	dest = (char **)malloc(sizeof(char) * i);
	while (i >= 0)
	{
		dest[i] = (char *)malloc(sizeof(char) * 4);
		i--;
	}
	if (dest == NULL)
		return (1);
	return (0);
}

char		makearray(char **dest, char *num)
{
	int		m;
	int		n;
	int		i;
	int		p;

	m = 0;
	n = 0;
	i = 0;
	p = 0;
	getmem(dest, num, m);
	if (m % 3 == 2)
	{
		while (n <= 1)
			dest[i][p++] = num[n++];
		i++;
		digits(i, n, num, dest);
	}
	else if (m % 3 == 1)
	{
		dest[i++][p++] = num[n++];
		digits(i, n, num, dest);
	}
	else if (m % 3 == 0)
		digits(i, n, num, dest);
	return (0);
}
