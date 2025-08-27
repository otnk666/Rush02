











#include <unistd.h>
#include <stdlib.h>
#include <ft_lib.h>
#include <stdio.h>
#include <fcntl.h>

t_check				dict_main_load(int argc, char **argv,
									char **to_conv, t_dict *dict)
{
	if (argc == 2)
	{
		*dict = dict_load("numbers.dict");
		*to_conv = argv[1];
	}
	else if (argc == 3)
	{
		*dict = dict_load(argv[1]);
		*to_conv = argv[2];
	}
	else
		return (error_arg);
	return (no_error);
}

t_check				main_convert(char *to_conv, t_dict *dict)
{
	unsigned long	number;
	t_boolean		put_space;

	number = ft_atoi(to_conv);
	if (number == (unsigned long)-1)
		return (error_nbr);
	if (!ft_convert(dict, number, 0, false))
		return (error_conv);
	put_space = false;
	ft_convert(dict, number, &put_space, true);
	return (no_error);
}

void				print_error(t_check status)
{
	if (status == no_error)
		return ;
	if (status == error_dict)
		ft_putstr("Dict Error");
	else
		ft_putstr("Error");
	ft_putstr("\n");
}

void				dict_free(t_dict *dict)
{
	int		index;

	index = 0;
	while (index < dict->size)
	{
		free(dict->entries[index].str);
		index++;
	}
}

int					main(int argc, char **argv)
{
	t_check	status;
	t_dict	dict;
	char	*to_conv;

	status = dict_main_load(argc, argv, &to_conv, &dict);
	if (status == no_error && !dict.valid)
		status = error_dict;
	if (status == no_error)
		status = main_convert(to_conv, &dict);
	print_error(status);
	if (status == no_error)
		ft_putstr("\n");
	if (dict.valid)
		dict_free(&dict);
	return (0);
}
