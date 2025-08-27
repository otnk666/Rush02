











#ifndef SEARCH_DICT_H
# define SEARCH_DICT_H

# include "construct_dict.h"

int		ft_strncmp(char *s1, char *s2, unsigned int n);

char	*search_dict(char *str, char *path, unsigned int str_size);

char	*search_dict_by_digit(int digit, char *path);

#endif
