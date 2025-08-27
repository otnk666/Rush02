











#include <unistd.h>
#include <sys/types.h>
#include <sys/stat.h>
#include <fcntl.h>
#include <unistd.h>
#include <stdlib.h>
#include <stdio.h>
#include "rush_02_01.h"
#include "rush_02_02.h"
#include "rush_02_03.h"

extern char		*g_single_digits[];
extern char		*g_two_digits[];
extern char		*g_tens_multiple[];
extern char		*g_tens_power[];

void		ft_putchar(int last_letter, char *num)
{
	int n;

	n = 0;
	if (num[n] == '\0')
		return ;
	if (last_letter == 0)
		write(1, " ", 1);
	while (num[n] != '\0')
	{
		write(1, &num[n], 1);
		n++;
	}
}

void		ft_changenum(int n, char *buf, char *c)
{
	int		i;
	int		x;
	char	key[30];
	char	*value;

	i = 0;
	value = malloc(sizeof(char) * 50);
	while (buf[i])
	{
		x = 0;
		while (buf[i] != ':')
			key[x++] = buf[i++];
		key[x] = '\0';
		i += 1;
		x = 0;
		while (buf[i] != '\n' && buf[i] != '\0')
			value[x++] = buf[i++];
		value[x] = '\0';
		x = 0;
		while ((key[x] == c[x]) && (key[x] != '\0' && c[x] != '\0'))
			x++;
		if (key[x] == '\0' && c[x] == '\0')
			ft_putchar(n, value);
		i++;
	}
}
