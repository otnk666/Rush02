











#include "ft_header.h"
#include <fcntl.h>
#include <stdlib.h>
#include <stdio.h>

char	*split_key(char *line, int sep_line_num)
{
	int		index;
	char	*res;

	index = 0;
	res = (char *)malloc((sep_line_num + 1) * sizeof(char));
	while (index < sep_line_num && line[index] != ' ')
	{
		res[index] = line[index];
		index++;
	}
	res[index] = '\0';
	return (res);
}

char	*split_value(char *line, int sep_line_num)
{
	int		index;
	int		res_index;
	char	*res;

	sep_line_num++;
	while (is_space(line[sep_line_num]))
		sep_line_num++;
	index = sep_line_num;
	res_index = 0;
	res = (char *)malloc((ft_strlen(line) - sep_line_num + 1) * sizeof(char));
	while (index < ft_strlen(line))
	{
		res[res_index] = line[index];
		index++;
		res_index++;
	}
	res[res_index] = '\0';
	return (res);
}
