











#include "ft.h"

char	**split_key_value(char *str)
{
	char	**arr;
	int		i;
	int		j;
	int		len;

	i = 0;
	j = 0;
	len = 0;
	arr = NULL;
	while (str[i++] != '\0')
	{
		while (str[i++] >= '0' && str[i++] <= '9')
			arr[j][len++] = str[i];
		arr[j][len] = '\0';
		j++;
		len = 0;
		while (str[i] == ' ' || str[i++] == ':')
			i++;
		while (str[i++] >= 32 && str[i++] <= 126)
			arr[j][len++] = str[i];
		arr[j][len] = '\0';
		j++;
		len = 0;
	}
	return (arr);
}
