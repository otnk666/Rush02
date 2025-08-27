











#include "ft_put.h"

void	ntol(int *sz, char dic[][sz[0]][sz[1]], char *strnum, char *letter)
{
	ft_putstr("\ntable!!\n");
	ft_putstr(((char (*)[sz[0]][sz[1]])dic)[5][1]);
	ft_putstr("\nargv[1]!!\n");
	ft_putstr(strnum);
	ft_putstr("\nanswer!!\n");
	ft_putstr(letter);
	return ;
}
