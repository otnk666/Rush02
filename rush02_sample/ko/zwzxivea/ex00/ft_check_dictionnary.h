











#ifndef FT_CHECK_DICTIONNARY_H
# define FT_CHECK_DICTIONNARY_H

# include <sys/types.h>
# include <sys/stat.h>
# include <fcntl.h>
# include <unistd.h>
# include "ft_strcat.h"
# include "ft_strncat.h"

char			**ft_check_dictionnary(char *path, char **dict);
extern int		ft_count_line(char *path);
char			**ft_set_malloc(char **line, int count, int max);
char			**ft_set_str(char *path, char **line);
int				ft_maxstrlen(char *path, int max);

#endif
