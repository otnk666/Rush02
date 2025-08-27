











#include "ft.h"

char	*parse_num(char *num)
{
	int i;
	int len;

	i = 0;
	len = ft_strlen(num);
	while (i < len - 1)
	{
		if (*num == '0')
			num++;
		i++;
	}
	return (num);
}

int		convert_num_to_letters(char *num, char *file)
{
	t_dict	dict;
	char	*parsed_num;

	parsed_num = parse_num(num);
	if (!*num || ft_str_is_num(num) == 0)
	{
		write(2, "Error\n", 6);
		return (0);
	}
	if (take_dict(&dict, file) == 0)
	{
		write(2, "Dict Error\n", 11);
		return (0);
	}
	if (print_num(parsed_num, dict) == SUCCESS)
		write(1, "\n", 1);
	else
		write(2, "Dict Error\n", 11);
	return (0);
}

int		main(int argc, char **argv)
{
	if (argc < 2 || argc > 3)
	{
		write(2, "Error\n", 6);
		return (0);
	}
	if (argc == 2)
		return (convert_num_to_letters(argv[1], NULL));
	if (argc == 3)
		return (convert_num_to_letters(argv[2], argv[1]));
}
