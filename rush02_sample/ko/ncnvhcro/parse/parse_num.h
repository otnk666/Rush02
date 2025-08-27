











#ifndef PARSE_NUM_H
# define PARSE_NUM_H

# include "../ft_pair.h"

int		ft_strncmp(char *s1, char *s2, int size);
int		linear_search(t_pair *dict, char *key, int size, \
	int (*compf)(char *s1, char *s2, int size));
int		strlength(char *str);
void	convert_tridigits(t_pair *dict, char *num, int dg, int is_h);

#endif
