











#include "search_dict.h"

int		ft_strncmp(char *s1, char *s2, unsigned int n)
{
	unsigned int	i;

	i = 0;
	if (n == 0)
		return (0);
	while (i < n - 1 && s1[i] == s2[i] && s1[i] != '\0' && s2[i] != '\0')
	{
		i++;
	}
	if (s1[i] < s2[i])
	{
		return (-1);
	}
	else if (s1[i] > s2[i])
	{
		return (1);
	}
	return (0);
}

char	*search_dict(char *str, char *path, unsigned int str_size)
{
	int		size;
	t_dict	*dict;
	int		i;

	size = count_file_size(path);
	dict = construct_dict(path, size);
	i = 0;
	while (dict[i].key != 0)
	{
		if (ft_strncmp(dict[i].key, str, str_size) == 0)
			return (dict[i].value);
		else
			i++;
	}
	free(dict);
	return ("Dict Error\n");
}

char	*search_dict_by_digit(int digit, char *path)
{
	int		size;
	t_dict	*dict;
	int		i;

	size = count_file_size(path);
	dict = construct_dict(path, size);
	i = 0;
	while (dict[i].key != 0)
	{
		if (dict[i].digit == digit)
			return (dict[i].value);
		else
			i++;
	}
	free(dict);
	return ("Dict Error\n");
}
