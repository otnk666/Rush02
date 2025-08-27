











#ifndef READ_DICT_H
# define READ_DICT_H

# include <unistd.h>
# include <stdlib.h>
# include <fcntl.h>
# include <stdio.h>

int		count_file_size(char *path);

char	*read_dict(char *path, int size);

char	*trim_space(char *str, int size);

int		validate_dict(char *str, int size);

#endif
