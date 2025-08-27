











#include <stdio.h>
#include "ft_header.h"

int		is_printable(char c)
{
	if (c >= 32 && c <= 127)
		return (1);
	return (0);
}

int		is_format2(char *line)
{
	if (ft_strlen(line) == 0)
		return (0);
	while (is_number(*line))
		line++;
	if (!(*line == ' ' || *line == ':'))
		return (1);
	while (is_space(*line))
		line++;
	if (*line != ':')
		return (1);
	line++;
	while (is_space(*line))
		line++;
	if (!(is_printable(*line)))
		return (1);
	while (is_printable(*line))
		line++;
	if (*line != '\0')
		return (1);
	return (0);
}

int		is_format(char **format, UINT max_line)
{
	UINT	index;
	char	*line;

	index = 0;
	while (index < max_line)
	{
		line = format[index];
		if (is_format2(line))
			return (1);
		index++;
	}
	return (0);
}
