











#include "ft.h"

int		is_valid_positive_number(char *str)
{
	int i;

	i = 0;
	while (str[i])
	{
		if (!is_num(str[i]))
			return (0);
		i++;
	}
	if (str[0] == '0' && i > 1)
		return (0);
	return (1);
}

int		is_all_zero(char *str)
{
	while (*str)
	{
		if (*str != '0')
			return (0);
		str++;
	}
	return (1);
}

char	*append_zeros(char src, int num_of_zero)
{
	int		i;
	char	*new;

	i = 0;
	new = malloc(sizeof(char) * (1 + num_of_zero + 1));
	new[0] = src;
	while (i < num_of_zero)
	{
		new[i + 1] = '0';
		i++;
	}
	new[num_of_zero + 1] = '\0';
	return (new);
}
