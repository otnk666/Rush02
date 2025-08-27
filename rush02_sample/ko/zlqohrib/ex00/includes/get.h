











#ifndef GET_H
# define GET_H
# include "util.h"

char	**get_s_dict(char *source_file, int d_count);
char	*get_key(char *s_dict, int key_count);
char	*get_value(char *s_dict, int value_count);
t_dict	*get_dict(char **s_dict, int d_count);

#endif
