











#include "ft.h"

/*
** @param line
** for each line of dict file,
** 1. Split to key and value by the first ":". If no ':' in line, return err
** 2. Removing unnecessary spaces from key and value. At the same time
** 3. The variables, key and value,
**		would have 0 if these are given in wrong formats.
**		Only add g_dict, if they are in correct formats
*/

void	convert(char *line)
{
	int		i;
	char	*key;
	char	*value;

	i = index_of(line, ':');
	if (i != -1)
	{
		key = remove_trailing_sp(slice(line, 0, i));
		value = remove_leading_sp(slice(line, i + 1, ft_strlen(line)));
		if (key && value)
			add_to_g_dict(key, value);
		else
			g_dict_err = 1;
	}
	else if (!is_empty_line(line))
		g_dict_err = 1;
}

/*
** @param filename: will be recieved in argument
** read dict file byte by byte to count how many bytes the dict file has
** it could be very slow ...
*/

void	set_g_buffer(char *filename)
{
	int		size;
	int		file;
	int		r;
	char	buffer;

	g_is_hun = ft_strcmp(filename, "numbers.hu.dict") == 0;
	file = open(filename, O_RDONLY);
	size = file == -1 ? -1 : 0;
	while (size != -1 && (r = read(file, &buffer, 1)))
	{
		if (size == 0 && r == -1)
			size = -1;
		size++;
	}
	close(file);
	if (size == -1)
		g_dict_err = 1;
	g_buffer = size;
}

/*
** @param filename: will be received in argument
** read dict file, parse it and store to g_dict
** Note that no check for if open/read works properly on purpose,
** b/c it is already checked in set_g_buffer,
** which is supposed to be called prior to this func
*/

void	set_g_dict(char *filename)
{
	int		file;
	char	buffer[g_buffer];
	int		i;
	int		j;
	char	*line;

	file = open(filename, O_RDONLY);
	read(file, &buffer, g_buffer);
	i = 0;
	j = 0;
	while (buffer[i] && !g_dict_err)
	{
		if (buffer[i] == '\n')
		{
			line = slice(buffer, i - j, i);
			convert(line);
			free(line);
			j = 0;
		}
		else
			j++;
		i++;
	}
	close(file);
}

void	initialize(char *filename)
{
	set_g_buffer(filename);
	if (!g_dict_err)
	{
		set_g_dict(filename);
		g_str = malloc(sizeof(char *));
	}
}
