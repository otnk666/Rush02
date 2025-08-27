











#include <stdio.h>
#include <stdlib.h>
#include "struct.h"

int		main(int argc, char **argv)
{
	t_dic	*dic_def;
	t_dic	*dic_new;
	char	**catch;

	if (excep_for_er(argc, argv) == 0 || \
	excep_for_dicer(argc, argv, 39) == 0)
		return (0);
	dic_def = ft_change_struct(2, argv);
	if (dic_def == NULL)
		return (0);
	if (argc == 2)
	{
		catch = num_sp3(argv[1]);
		change_digits(catch, dic_def);
		free(dic_def);
	}
	if (argc == 3)
	{
		dic_new = ft_change_struct(3, argv);
		diet(argv, dic_new, dic_def, catch);
	}
}
