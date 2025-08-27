













#include <stdlib.h>
#include <string.h>
#include <ctype.h>
#include "ft_pair.h"
#include "parse_line.h"

size_t		ft_linelen(char *str)
{
	size_t	len;

	len = 0;
	while (str[len] != '\n' && str[len] != '\0')
		++len;
	if (str[len] == '\n')
		return (len + 1);
	return (0);
}

size_t		copy_numstr(char *dst, char *src)
{
	size_t	i;

	i = 0;
	while ('0' <= src[i] && src[i] <= '9')
	{
		dst[i] = src[i];
		++i;
	}
	dst[i] = '\0';
	return (i);
}

size_t		is_valid_sep(char *str, size_t i)
{
	while (isspace(str[i]))
		++i;
	if (str[i] != ':')
		return (0);
	++i;
	while (isspace(str[i]))
		++i;
	return (i);
}

/*size_t is_valid_key(char *str, size_t i)
{
	int i;

	i = 0;
	if(!strcomp(key_number[i],str))
	{
		return(1);
	}
}
*/
static int	return_with_free(void *p)
{
	free(p);
	return (0);
}

int			set_pair(t_pair *pair, char *str, int linelen)
{
	char	*key;
	char	*value;
	size_t	i;

	if (*str < '0' || '9' < *str)
		return (0);
	if (!(key = (char *)malloc(sizeof(char) * linelen)))
		return (0);
	if (!(i = copy_numstr(key, str)))
		return (return_with_free(key));
	if (!(i = is_valid_sep(str, i)))
		return (return_with_free(key));
	if (!(value = (char *)malloc(sizeof(char) * (linelen - i))))
		return (return_with_free(key));
	strncpy(value, str + i, linelen - i);
	value[linelen - i - 1] = '\0';
	pair->key = key;
	pair->value = value;
	return (1);
}
