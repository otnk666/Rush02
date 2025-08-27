#ifndef RUSH02_H
# define RUSH02_H

#include <unistd.h>
#include <stdio.h>

typedef struct
{
	char	*number;
	char	*meaning;
}				t_dic;

t_dic *search_dict(int num_to_lookup, t_dic *pt_dic);

#define DEFALT_FILE_NAME	numbers.dict

#endif
