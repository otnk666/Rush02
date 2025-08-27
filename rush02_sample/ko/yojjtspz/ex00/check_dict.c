











#include "check_dict.h"

void	delete_delim(char *str)
{
	int	i;

	i = 0;
	while (str[i] != '\0')
	{
		if (str[i] == ':')
			str[i] = '\0';
		if (str[i] == '\n')
			str[i] = '\0';
		i++;
	}
}

int		check_dict(char *path)
{
	int		size;
	char	*str;

	size = count_file_size(path);
	str = trim_space(read_dict(path, size), size);
	delete_delim(str);
	if (validate_dict(str, size))
		return (1);
	else
	{
		write(1, "Dict Error\n", 11);
		return (0);
	}
}
