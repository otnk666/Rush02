











#include <unistd.h>
#include <stdlib.h>
#include <fcntl.h>

int		check_error(char *str)
{
	int i;

	i = 1;
	if (str[0] < '1' || str[0] > '9')
		return (1);
	while (str[i] != '\0')
	{
		if (str[i] < 48 || str[i] > 57)
		{
			return (1);
		}
		i++;
	}
	return (0);
}


int		main(int argc, char **argv)
{
	int true_length;
	int dict_size;
	char *input_n; 
	char *file_path;
	int error;

	if (argc == 1 || argc > 3)
		ft_putstr("error");
	if (argc == 2 || argc == 3)
	{
		error = check_error(argv[argc - 1]);
		if (error == 1)
			ft_putstr("error");
		if (argc == 2)
			input_n = argv[1];
		if (argc == 3)
			input_n = argv[2];

	}

	dict_size = 41;
	file_path = "numbers.dict";

	keep_memory(file_path);
	insert_struc(char *file_arr);
	true_length = ft_strlen(input_n);
	f(input_n, 0, true_length, 0, dict);

	return (0);
}

