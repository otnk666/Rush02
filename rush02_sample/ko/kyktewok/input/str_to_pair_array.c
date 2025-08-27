











#include <stdlib.h>
#include <string.h>
#include <unistd.h>
#include <fcntl.h>
#include <ctype.h>
#include "../ft_pair.h"
#include "input.h"
#include "parse_line.h"
#include "str_to_pair_array.h"

size_t		ft_numline(char *str)
{
	size_t num;

	num = 0;
	while (*str != '\0')
	{
		if (*str == '\n')
			++num;
		++str;
	}
	return (num);
}

static int	return_with_free(t_pair *pair)
{
	free(pair);
	return (0);
}

size_t		str_to_pair_array(t_pair **pair_array, char *str)
{
	size_t	i;
	size_t	numline;
	size_t	linelen;
	size_t	arraylen;

	numline = ft_numline(str);
	*pair_array = (t_pair *)malloc(sizeof(t_pair) * numline);
	i = 0;
	arraylen = 0;
	while (i < numline)
	{
		linelen = ft_linelen(str);
		if (linelen > 1)
		{
			if (!set_pair(*pair_array + arraylen, str, linelen))
				return (return_with_free(*pair_array));
			++arraylen;
		}
		str += linelen;
		++i;
	}
	return (arraylen);
}
