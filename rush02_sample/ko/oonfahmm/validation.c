











#include "includes/ft_rush02.h"

int		is_existed_file(char *file_name)
{
	int		fd;

	fd = open(file_name, O_RDONLY);
	if (fd == -1)
		return (0);
	if (close(fd) == -1)
		return (0);
	return (1);
}

int		is_positive_int(char *str)
{
	int	i;

	i = 0;
	while (str[i] != '\0')
	{
		if (!(str[i] >= '0' && str[i] <= '9'))
			return (0);
		i++;
	}
	return (1);
}

/*
** 入力値をチェックする
** 入力値が既定の値でない場合、通常エラーは0、辞書に関するエラーは-1、
** 問題ない場合は1を返却する
*/

int		is_correct_input_val(int argc, char *argv[])
{
	int	i;

	i = 0;
	if (argc == 2)
	{
		if (!(is_positive_int(argv[1])))
		{
			ft_putstr(ERROR_MSG);
			return (0);
		}
	}
	else if (argc == 3)
	{
		if (!(is_existed_file(argv[1])))
		{
			ft_putstr(DICT_ERR_MSG);
			return (-1);
		}
		if (!(is_positive_int(argv[2])))
		{
			ft_putstr(ERROR_MSG);
			return (0);
		}
	}
	return (1);
}
