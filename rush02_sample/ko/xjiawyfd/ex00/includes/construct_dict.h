











#ifndef CONSTRUCT_DICT_H
# define CONSTRUCT_DICT_H

# include <unistd.h>
# include <stdlib.h>
# include <fcntl.h>
# include <stdio.h>
# include "read_dict.h"

typedef struct	s_dict
{
	char		*key;
	int			digit;
	char		*value;
}				t_dict;

int				count_struct(char *str);

void			input_dict(int count, t_dict *dict, char *str);

t_dict			*construct_dict(char *path, int size);

#endif
