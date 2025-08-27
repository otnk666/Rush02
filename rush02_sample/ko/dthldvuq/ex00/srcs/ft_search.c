











#include "../includes/ft.h"

void	error(void)
{
	write(2, "Dict Error\n", 11);
}

int		check_word(char *str)
{
	int i;

	i = 0;
	while (str[i] != '\0')
	{
		if (str[i] >= 33 && str[i] <= 126)
			return (1);
		i++;
	}
	write(2, "Dict Error\n", 11);
	return (0);
}

int		ft_strcmp(char *s1, char *s2)
{
	unsigned int	i;

	i = 0;
	while (s1[i] != '\0' && s2[i] != '\0')
	{
		if (s1[i] != s2[i])
			return (s1[i] - s2[i]);
		i++;
	}
	if ((s1[i] == '\0' && s2[i] != '\0') || (s2[i] == '\0' && s1[i] != '\0'))
		return (s1[i] - s2[i]);
	return (0);
}

void	print_word(char **table, char **numbers)
{
	int i;
	int j;

	i = 0;
	while (numbers[i] != 0)
	{
		j = 0;
		while (table[j] != 0)
		{
			if (strcmp(table[j], numbers[i]) == 0)
			{
				if (check_word(table[j + 1]) == 1)
					printf("%s", table[j + 1]);
			}
			j = j + 2;
		}
		if (numbers[i + 1] != 0)
			printf(" ");
		if (table[j] != 0)
			error();
		i++;
	}
}
