











#ifndef GET_COUNT_H
# define GET_COUNT_H
# include "util.h"

int	get_d_count(char *source_file);
int	*get_l_count(char *source_file, int d_count);
int	*get_key_count(char **s_dict, int d_count);
int	*get_value_count(char **s_dict, int d_count);

#endif
