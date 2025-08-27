











#	ifndef CONVERT_H
#	define CONVERT_H

#	include <stdlib.h>
#	include "dict.h"
#	include "output.h"
#	include "string.h"

enum
{
	I,
	ERR_FLAG,
	PUT_FLAG,
	FIRST_FLAG
};

char	*search_dict(t_dict *d_p, int digits, char *input, int arr[3]);
char	*get_v(t_dict *d_p, int digits, char *input, int arr[3]);
int		convert(t_dict *d_p, char *input, int put_flag);
void	set_arr(int arr[3], int err_flag, int put_flag, int first_flag);

#	endif
