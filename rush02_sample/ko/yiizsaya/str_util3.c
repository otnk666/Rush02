











#include "ft.h"

/*
** @param key
** @return
** if the given line is an empty line, return 1, 0 otherwise.
*/

int		is_empty_line(char *line)
{
	int i;

	i = 0;
	while (line[i] != '\0' && is_space(line[i]))
		i++;
	return (line[i] == '\0');
}

/*
** @param key
** @return
** if the given key is correct format, return 1, 0 otherwise.
** key must look like [a number][0 to n spaces]
*/

int		is_valid_key(char *key)
{
	int i;

	i = 0;
	while (key[i] != '\0' && is_num(key[i]))
		i++;
	while (key[i] != '\0' && is_space(key[i]))
		i++;
	return (key[i] == '\0');
}

/*
** @param value
** @return
** if the given value is correct format, return 1, 0 otherwise.
** value must look like [0 to n spaces][any printable characters]
*/

int		is_valid_value(char *value)
{
	int i;

	i = 0;
	while (value[i] != '\0' && is_space(value[i]))
		i++;
	while (value[i] != '\0' && is_printable(value[i]))
		i++;
	return (value[i] == '\0');
}

/*
** @param key
** @return key without trailing spaces
** ex: remove_trailing_spaces("42    ") => "42"
*/

char	*remove_trailing_sp(char *key)
{
	int i;

	if (!is_valid_key(key))
		return (0);
	i = 0;
	while (key[i] != '\0' && key[i] >= '0' && key[i] <= '9')
		i++;
	key[i] = '\0';
	return (key);
}

/*
** @param value
** @return value without leading spaces
** ex: remove_leading_spaces("     forty two") => "forty two"
*/

char	*remove_leading_sp(char *value)
{
	int i;

	if (!is_valid_value(value))
		return (0);
	i = 0;
	while (value[i] != '\0' && is_space(value[i]))
		i++;
	return (&value[i]);
}
