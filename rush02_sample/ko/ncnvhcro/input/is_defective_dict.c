











#include <string.h>
#include "../ft_pair.h"
#include "is_defective_dict.h"

int	is_in_dict(t_pair *dict, size_t len, char *key)
{
	size_t	i;

	i = 0;
	while (i < len)
	{
		if (!strcmp(dict[i].key, key))
			return (1);
		++i;
	}
	return (0);
}

int	is_defective_less_than_10(t_pair *dict, size_t len)
{
	char key[2];

	key[0] = '0';
	key[1] = '\0';
	while (key[0] <= '9')
	{
		if (!is_in_dict(dict, len, key))
			return (1);
		++key[0];
	}
	return (0);
}

int	is_defective_from_10_to_90(t_pair *dict, size_t len)
{
	char key[3];

	key[0] = '1';
	key[1] = '0';
	key[2] = '\0';
	while (key[1] <= '9')
	{
		if (!is_in_dict(dict, len, key))
			return (1);
		++key[1];
	}
	key[0] = '2';
	key[1] = '0';
	while (key[0] <= '9')
	{
		if (!is_in_dict(dict, len, key))
			return (1);
		++key[0];
	}
	return (0);
}

int	is_defective_from_100(t_pair *dict, size_t len)
{
	char	key[100];
	int		i;

	if (!is_in_dict(dict, len, "100"))
		return (1);
	strcpy(key, "1000");
	i = 0;
	while (i < 12)
	{
		if (!is_in_dict(dict, len, key))
			return (1);
		strcat(key, "000");
		++i;
	}
	return (0);
}

int	is_defective_dict(t_pair *dict, size_t len)
{
	if (is_defective_less_than_10(dict, len))
		return (1);
	if (is_defective_from_10_to_90(dict, len))
		return (1);
	if (is_defective_from_100(dict, len))
		return (1);
	return (0);
}
