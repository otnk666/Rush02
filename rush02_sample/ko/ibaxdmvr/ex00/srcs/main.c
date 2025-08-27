











#include "main.h"

t_dict	*input_dictionary(char *source_file)
{
	int		d_count;
	char	**s_dict;

	d_count = get_d_count(source_file);
	s_dict = get_s_dict(source_file, d_count);
	return (get_dict(s_dict, d_count));
}

int		check_error(char *source_file, char *input_str)
{
	if (!check_dict(source_file))
	{
		put_dict_error();
		return (-1);
	}
	if (!check_input_str(input_str))
	{
		put_error();
		return (-1);
	}
	return (0);
}

void	convert_and_displey(char *source_file, char *input_str)
{
	t_dict	*d;
	int		d_count;
	char	*input_cpy;

	d_count = get_d_count(source_file);
	d = input_dictionary(source_file);
	input_cpy = ft_strdup(input_str);
	if (convert(d, input_cpy, 0))
		put_dict_error();
	else
		convert(d, input_str, 1);
	free(input_cpy);
	free_dict(d, d_count);
}

int		main(int argc, char **argv)
{
	char	*source_file;
	char	*input_str;

	if (argc == 2)
	{
		source_file = "numbers.dict";
		input_str = argv[1];
	}
	else if (argc == 3)
	{
		source_file = argv[1];
		input_str = argv[2];
	}
	else
	{
		put_error();
		return (0);
	}
	if (check_error(source_file, input_str))
		return (0);
	convert_and_displey(source_file, input_str);
	return (0);
}
