











#include "ft.h"

/*
** @param str
** @param c
** @return index of first appearance of c in str if exists, otherwise -1
** ex: index_of("abcde", c) => 2, index_of("abcde", x) => -1
*/

int		index_of(char *str, char c)
{
	int i;

	i = 0;
	while (str[i] != '\0')
	{
		if (str[i] == c)
			return (i);
		i++;
	}
	return (-1);
}

/*
** @param str: string to slice
** @param s: starting index
** @param e: ending index
** @return str[s], ...., str[e-1]
** NOTE the char at the ending index is NOT INCLUDED
** Not consider invalid s/e cases such as e is longer than length of str
** ex: slice("abcde", 1, 4) => "bcd"
*/

char	*slice(char *str, int s, int e)
{
	int		i;
	int		j;
	char	*new;

	i = 0;
	j = 0;
	new = (char *)malloc(sizeof(char) * (e - s + 1));
	while (str[i] != '\0')
	{
		if (i >= s && i < e)
		{
			new[j] = str[i];
			j++;
		}
		i++;
	}
	new[j] = '\0';
	return (new);
}

void	strjoin(char *first, char *second, char *sep)
{
	char	*new;
	int		i;
	int		j;

	new = malloc(sizeof(char) *
		(ft_strlen(first) + ft_strlen(sep) + ft_strlen(second)) + 1);
	i = -1;
	while (first[++i] != '\0')
		new[i] = first[i];
	if (first[0] != '\0')
	{
		while (*sep)
			new[i++] = *sep++;
	}
	j = -1;
	while (second[++j] != '\0')
	{
		new[i] = second[j];
		i++;
	}
	new[i] = '\0';
	free(first);
	g_str = new;
}
