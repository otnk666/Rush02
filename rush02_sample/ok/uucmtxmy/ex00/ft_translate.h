











#ifndef FT_TRANSLATE_H
# define FT_TRANSLATE_H

# include <stdlib.h>
# include "ft_dict.h"

int		print_digit(t_dict *dict, char c, int len);
void	print_hundreds(t_dict *dict, char **nbr, int *flag);
void	print_tens(t_dict *dict, char **nbr, int *flag);
void	print_ones(t_dict *dict, char **nbr, int *flag);
int		find_value(t_dict *dict, char *key);
void	translate(t_dict *dict, char *nbr, int len);

#endif
