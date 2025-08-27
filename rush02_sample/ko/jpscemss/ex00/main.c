











#include "header.h"

int		is_input_valid(char *str)
{
	if (is_all_numeric(str) == 0)
		return (-1);
	else if (is_all_numeric(str) && ft_strlen(str) > 1)
	{
		if (str[0] == '0')
			return (-1);
	}
	return (1);
}

int		main(int argc, char *argv[])
{
	char *input;
	char *filename;

	filename = "";
	if (argc == 2 || argc == 3)
	{
		if (is_input_valid(argv[argc - 1]) == -1)
		{
			ft_putstr("Invalid number. Please input again.\n");
			return (0);
		}
		else
			input = argv[argc - 1];
	}
	else
	{
		write(1, "Error\n", 6);
		return (0);
	}
	if (argc == 3)
		filename = argv[1];
	words_from_number(input, filename);
	return (0);
}
