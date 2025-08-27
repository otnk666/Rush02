











#include "ft.h"

int		ft_strcmp(char *s1, char *s2)
{
	int i;

	i = 0;
	while (s1[i] != '\0' || s2[i] != '\0')
	{
		if (s1[i] != s2[i])
			return (s1[i] - s2[i]);
		i++;
	}
	return (0);
}

void	ft_putstr(char *str)
{
	int i;

	i = 0;
	while (str[i] != '\0')
	{
		write(1, &str[i], 1);
		i++;
	}
}

int		output(char **argv, char **arr)
{
	int i;

	i = 0;
	while (arr[i] != '\0')
	{
		if (ft_strcmp(argv[1], arr[i]) == 0)
		{
			ft_putstr(arr[i + 1]);
			return (0);
		}
	}
	write(1, "Dict Error\n", 11);
	return (0);
}
