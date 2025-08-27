











#include "display.h"
#include "reader.h"
#include "ft_rush_dev.h"
#include "parser.h"
#include "util.h"
#include "ft_str_is_numeric.h"

#include <stdlib.h>

void	get_value(int argc, char *argv[], char *value)
{
	if (argc == 2)
	{
		ft_strlcpy(value, argv[1], 38);
	}
	else if (argc == 3)
	{
		ft_strlcpy(value, argv[2], 38);
	}
	else
	{
		read_value(38, value);
	}
}

char	*create_filename(char *arg1)
{
	int		i;
	char	*filename;

	i = ft_strlen(arg1);
	filename = malloc(i);
	ft_strlcpy(filename, arg1, i);
	return (filename);
}

char	*get_filename(int argc, char *argv[])
{
	if (argc == 2)
	{
		return (create_filename("numbers.dict"));
	}
	else if (argc == 3)
	{
		return (create_filename(argv[1]));
	}
	return (create_filename("numbers.dict"));
}

int		main(int argc, char *argv[])
{
	char	value[38];
	char	*v;
	char	*filename;
	char	*dict;
	int		i;

	if (argc > 3)
		return (show_arg_error());
	get_value(argc, argv, value);
	if (!ft_str_is_numeric(value))
		return (show_arg_error());
	filename = get_filename(argc, argv);
	i = count_dict(filename);
	dict = malloc(i);
	if (i <= 0)
		return (show_dict_error());
	read_dict(filename, i, dict);
	v = dev_degit(value);
	show_written_letters_value(find_dict(dict, v));
	free(v);
	free(filename);
	free(dict);
	return (0);
}
