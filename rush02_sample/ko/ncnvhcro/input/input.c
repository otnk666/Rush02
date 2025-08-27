











#include <stdlib.h>
#include <fcntl.h>
#include <unistd.h>
#include "../ft_pair.h"
#include "read_file.h"
#include "str_to_pair_array.h"
#include "input.h"

size_t	read_dict(t_pair **dict, char *path)
{
	char	*dict_str;
	int		fildes;
	size_t	len;

	fildes = open(path, O_RDONLY);
	if (fildes == -1)
		return (0);
	if (!(dict_str = read_file(fildes)))
		return (0);
	len = str_to_pair_array(dict, dict_str);
	free(dict_str);
	close(fildes);
	return (len);
}
