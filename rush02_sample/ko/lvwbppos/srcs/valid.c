











#include "ft.h"

int	is_space(char c)
{
	if (9 <= c && c <= 13)
		return (1);
	if (c == 32)
		return (1);
	return (0);
}

int	is_printable(char c)
{
	if (32 <= c && c <= 126)
		return (1);
	return (0);
}
