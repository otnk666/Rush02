











#ifndef DETECT_NUM_H
# define DETECT_NUM_H

# include "../ft_pair.h"

int		linear_search(t_pair *dict, char *key, int size, \
	int (*compf)(char *s1, char *s2, int size));
int		ft_strncmp(char *s1, char *s2, int size);
int		strlength(char *str);
void	put_big_digits(t_pair *dict, int pos);

#endif
