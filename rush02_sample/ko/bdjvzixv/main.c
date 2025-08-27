











#include "const.h"
#include "display.h"
#include "string.h"
#include "file_ope.h"
#include "convert.h"

int		check_argc(int argc)
{
	return (argc == 2 || argc == 3);
}

int		check_argv(char *str)
{
	if(ft_atoi(str))
		return (0);
	else
		return (1);
}

int main(int argc, char *argv[])
{
	char dict_data[DATA_LEN] = "";

	if (!check_argc(argc))
	{
		display_error();
		return (0);
	}
	if (argc == 2)
	{
		if(check_argv(argv[1]))
		{
			display_error();
			return (0);
		}
		if (readfile(FILENAME, dict_data) == -1)
		{
			display_dict_error();
			return (0);
    	}
		//all_split(argv[1]);
		convert(dict_data, argv[1]);
	}
	if (argc == 3)
	{
		if(check_argv(argv[2]))
		{
			display_error();
			return (0);
		}
		if (readfile(argv[1], dict_data) == -1)
		{
			display_dict_error();
			return (0);
    	}
		//all_split(argv[2]);
		convert(dict_data, argv[2]);
	}
	return (0);
}
