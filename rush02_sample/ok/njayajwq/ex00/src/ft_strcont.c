











#include "ft_rush.h"

void	ft_putchar(char c)
{
	write(1, &c, 1);
}

void	ft_putstr(char *str)
{
	char	*letter;

	letter = str;
	while (*letter != '\0')
	{
		ft_putchar(*letter);
		letter++;
	}
}

int		ft_strlen(char *str)
{
	int		count;
	char	*letter;

	count = 0;
	letter = str;
	while (*letter != '\0')
	{
		letter++;
		count++;
	}
	return (count);
}

int		ft_strcmp(char *s1, char *s2)
{
	char	*letter1;
	char	*letter2;
	int		diff;

	letter1 = s1;
	letter2 = s2;
	while (*letter1 == *letter2 && *letter1 != '\0' && *letter2 != '\0')
	{
		letter1++;
		letter2++;
	}
	diff = *letter1 - *letter2;
	return (diff);
}
