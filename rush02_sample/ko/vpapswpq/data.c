











#include <stdlib.h>
#include "function.h"

char	*ft_del_zero(char *str)
{
	if (ft_strlen(str) == 1 || *str != '0')
		return (str);
	while (*str == '0')
		str++;
	return (str);
}

char	*ft_delete_key_space(char *key)
{
	int		i;
	char	*no_space_key;

	i = 0;
	no_space_key = malloc(sizeof(char) * (ft_strlen(key) + 1));
	if (no_space_key == NULL)
		return (NULL);
	while (key[i])
	{
		if (key[i] != ' ')
			no_space_key[i] = key[i];
		i++;
	}
	no_space_key[i] = '\0';
	free(key);
	return (no_space_key);
}

void	ft_delete_helper(char *value, char *no_space_value)
{
	int		i;
	int		button;

	i = 0;
	button = 0;
	while (*value != '\n')
	{
		if (button && *value == ' ')
		{
			no_space_value[i++] = *value;
			button = 0;
		}
		else if (*value != ' ')
		{
			no_space_value[i++] = *value;
			button = 1;
		}
		value++;
	}
	if (no_space_value[i - 1] == ' ')
		no_space_value[i - 1] = '\0';
	else
		no_space_value[i] = '\0';
}

char	*ft_delete_value_space(char *value)
{
	char	*no_space_value;

	no_space_value = malloc(sizeof(char) * (ft_strlen(value) + 1));
	if (no_space_value == NULL)
		return (NULL);
	ft_delete_helper(value, no_space_value);
	free(value);
	return (no_space_value);
}
