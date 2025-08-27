











#include "../includes/ft_rush.h"

char	*get_number(char *number, char *read_line)
{
	int i;

	i = 0;
	while (is_digit(read_line[i]))
		i++;
	number = (char*)malloc(sizeof(char) * i + 1);
	i = 0;
	while (is_digit(read_line[i]))
	{
		number[i] = read_line[i];
		i++;
	}
	number[i] = '\0';
	return (number);
}

int		find_print_str_int(char *read_line)
{
	int i;

	i = 0;
	while (read_line[i] != ':')
		i++;
	i++;
	while (is_space(read_line[i]))
		i++;
	return (i);
}

char	*get_print_str(char *print_str, char *read_line)
{
	int i;
	int j;

	i = find_print_str_int(read_line);
	j = 0;
	while (read_line[j] != '\0')
		j++;
	print_str = (char*)malloc(sizeof(char) * (j - i) + 1);
	j = 0;
	while (read_line[i] != '\0')
	{
		print_str[j] = read_line[i];
		i++;
		j++;
	}
	return (print_str);
}

t_dict	*get_dict(char *path)
{
	t_dict	*dict;
	int		i;
	char	**readline;

	write(1, "", 0);
	readline = read_line(path);
	if (readline == NULL)
		return (dict = NULL);
	i = 0;
	while (readline[i] != NULL)
		i++;
	dict = (t_dict*)malloc(sizeof(t_dict) * i);
	i = 0;
	while (readline[i] != NULL)
	{
		if (is_line_error(readline[i]) == 1)
			return (dict = NULL);
		dict[i].number = get_number(dict[i].number, readline[i]);
		dict[i].print_str = get_print_str(dict[i].print_str, readline[i]);
		i++;
	}
	free(readline);
	dict[i].number = 0;
	dict[i].print_str = 0;
	return (dict);
}
