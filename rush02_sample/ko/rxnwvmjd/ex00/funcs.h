#ifndef __FT_FUNCS_H

# define __FT_FUNCS_H

# include <unistd.h>
# include <stdlib.h>
# include <fcntl.h>
# include <limits.h>

char			**import_dict(char *dict_name, int *line_num);
unsigned int	ft_strlcpy(char *dest, char *src, unsigned int size);
int				ft_strcmp(char *s1, char *s2);
int				ft_strlen(char *str);
typedef struct	struct_dictionary{
	char	*key;
	char	*val;
} dictionary;
void			ft_bubble_sort(dictionary **dict, int line_num);
dictionary **generate_dict(char *dict_name);
#endif
