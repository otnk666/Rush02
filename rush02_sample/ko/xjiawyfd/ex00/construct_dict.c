











#include "construct_dict.h"

int		count_struct(char *str)
{
	int	count;
	int	i;

	count = 0;
	i = 0;
	while (str[i] != '\0')
	{
		if (str[i] == ':')
		{
			str[i] = '\0';
			count++;
		}
		if (str[i] == '\n')
			str[i] = '\0';
		i++;
	}
	return (count);
}

void	input_dict(int count, t_dict *dict, char *str)
{
	int	i;
	int	k;
	int	digit;

	i = -1;
	k = -1;
	while (++i < count)
	{
		digit = 0;
		dict[i].key = &str[++k];
		while (str[k] != '\0')
		{
			k++;
			digit++;
		}
		dict[i].digit = digit;
		dict[i].value = &str[++k];
		while (str[k] != '\0')
			k++;
	}
}

t_dict	*construct_dict(char *path, int size)
{
	t_dict	*dict;
	char	*str;
	int		count;

	str = trim_space(read_dict(path, size), size);
	count = count_struct(str);
	if (!(dict = (t_dict *)malloc(sizeof(t_dict) * (count + 1))))
		return (NULL);
	input_dict(count, dict, str);
	return (dict);
}
