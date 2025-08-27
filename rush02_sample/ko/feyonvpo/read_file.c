












#include <stdlib.h>
#include <string.h>
#include <unistd.h>
#include "read_file.h"

static void		*return_with_free(void *p)
{
	free(p);
	return (NULL);
}

char			*read_file(int fildes)
{
	int		size;
	int		len;
	char	buf[100];
	char	*str;
	char	*tmp;

	size = 1;
	if (!(str = (char *)malloc(size)))
		return (NULL);
	len = read(fildes, buf, 100);
	while (len > 0)
	{
		if (!(tmp = (char *)realloc(str, size + len)))
			return (return_with_free(str));
		str = tmp;
		size += len;
		strncpy(str + size - len - 1, buf, len);
		len = read(fildes, buf, 100);
	}
	str[size - 1] = '\0';
	return (str);
}
