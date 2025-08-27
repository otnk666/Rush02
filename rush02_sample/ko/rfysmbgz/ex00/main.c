











#include "includes/ft_rush.h"

char ***g_dict;

int		main(int argc, char *argv[])
{
	int result;
	int line_len;
	int i;
	int **num;

	if (!ft_check_arg(argc, argv))
	{
		write(1, "Error\n", 6);
		return (0);
	}
	line_len = init_dict(argc == 3 ? argv[1] : "./numbers.dict");
	num = ft_str2dgt(argc == 3 ? argv[2] : argv[1]);
	i = 0;
	while (num[i][0] > 0)
		i++;
	result = dict_search(i, num, line_len);
	remove_dict(line_len);
	if (!result)
		write(1, "Dict Error\n", 11);
	return (0);
}
