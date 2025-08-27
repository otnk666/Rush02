











#ifndef INPUT_H
# define INPUT_H

# include "../ft_pair.h"

size_t	read_dict(t_pair **dict, char *path);
int		ft_strcmp(char *s1, char *s2);
void	comb_sort\
	(t_pair *array, int size, int (*compf)(char *str1, char *str2));
void	parse_num(t_pair *dict, char *str);
#endif
