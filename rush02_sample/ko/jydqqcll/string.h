











#ifndef	STRING_H
# define STRING_H

#include "const.h"

int		ft_atoi(char *str);
int		ft_strlen(char *str);
int		ft_isspace(char c);
int		count_words(char *str);
char		*malloc_word(char *str);
char		**ft_split(char *str);
int		ft_strcmp(char *s1, char *s2);

#endif
