











#include "ft.h"

int		main(int argc, char *argv[])
{
	int		flag;
	int		err_flag;
	int		filesize;
	char	*str;
	char	**arr;

	flag = ft_check_input_argc(argc);
	if (flag == 0)
		return (0);
	if (flag == 1)
	{
		err_flag = ft_check_input_argv(argv[1]);
		if (err_flag == 1)
			return (0);
		filesize = ft_check_dict_size_def();
		str = ft_read_dict_def(filesize);
		arr = split_key_value(str);
		output(argv, arr);
	}
	else if (flag == 2)
	{
		filesize = ft_check_dict_size_argv(argv[1]);
		str = ft_read_dict_argv(argv[1], filesize);
	}
	return (0);
}
