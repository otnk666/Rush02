











#include "struct.h"

void	diet(char **argv, t_dic *dic_new, t_dic *dic_def, char **catch)
{
	if (dic_new == NULL)
		return ;
	search_convert(&dic_def, &dic_new);
	catch = num_sp3(argv[2]);
	change_digits(catch, dic_def);
	free(catch);
	free(dic_new);
}
