











#include "comp.h"

int	ft_strcmp(char *s1, char *s2)
{
	int i;

	if (strlength(s1) != strlength(s2))
		return (strlength(s1) - strlength(s2));
	i = 0;
	while (s1[i] == s2[i] && s1[i] != '\0' && s2[i] != '\0')
		i++;
	return (s1[i] - s2[i]);
}

int	ft_strncmp(char *s1, char *s2, int size)
{
	int i;

	i = 0;
	if (size == 0)
		return (0);
	while (s1[i] == s2[i] && s1[i] != '\0' && \
		s2[i] != '\0' && i < (int)(size - 1))
		i++;
	return (s1[i] - s2[i]);
}

int	strlength(char *str)
{
	int i;

	i = 0;
	while (*str)
	{
		i++;
		str++;
	}
	return (i);
}
