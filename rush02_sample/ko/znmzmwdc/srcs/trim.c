











#include "rush02.h"

char	*ltrim(const char *string)
{
	char			*tmp;

	tmp = (char *)string;
	while (*tmp == ' ' && *tmp != '\0')
		tmp++;
	return (tmp);
}

char	*rtrim(const char *string)
{
	char			*tmp;
	int				s;

	tmp = (char *)string;
	s = string_length(tmp) - 1;
	while (s > 0 && tmp[s] == ' ')
		s--;
	tmp[s + 1] = '\0';
	return (tmp);
}

char	*trim(const char *string)
{
	return (ltrim(rtrim(string)));
}

int		is_delimiter(char p, char delim)
{
	return (p == delim);
}
