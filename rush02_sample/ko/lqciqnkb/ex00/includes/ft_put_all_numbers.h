











#ifndef FT_PUT_ALL_NUMBERS_H
# define FT_PUT_ALL_NUMBERS_H

# include <stdio.h>
# include <stdlib.h>
# include <unistd.h>
# include "search_dict.h"
# include "ft_chars.h"

int		ft_put_hunds_numbers(int i, int size, char *str, char *path);

int		ft_puthunds(int i, char *str, char *path);

int		ft_puttens(int i, int *size, char *str, char *path);

void	ft_put_all_numbers(char *str, char *path);

#endif
