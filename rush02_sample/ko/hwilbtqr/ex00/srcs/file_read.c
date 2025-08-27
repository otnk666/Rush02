











#include "rush02.h"

int		read_line(int i, char *lines[], char *sn, int max_let)
{
	char			**s_by_colon;
	int				c_colon;
	int				j;
	t_dict			*dict;

	dict = NULL;
	s_by_colon = (char **)malloc(sizeof(char *) * MAX_DIV);
	j = 0;
	while (j < MAX_DIV)
	{
		s_by_colon[j] = (char *)malloc(sizeof(char *) * max_let);
		j++;
	}
	c_colon = split_string(s_by_colon, lines[i], ':');
	if (c_colon != MAX_DIV)
		write(1, "Dict Error 4\n", 12);
	dict = add_list(dict, s_by_colon[0], s_by_colon[1], max_let);
	display_list(dict, sn);
	j = 0;
	return (0);
}

int		read_buffer(char buffer[BUF_SIZE], char *sn, int max_lin, int max_let)
{
	char			**s_by_line;
	int				c_line;
	int				i;

	s_by_line = (char **)malloc(sizeof(char *) * max_lin);
	i = 0;
	while (i < max_lin)
	{
		s_by_line[i] = (char *)malloc(sizeof(char) * max_let);
		i++;
	}
	i = 0;
	while (i < max_lin)
	{
		c_line = split_string(s_by_line, buffer, '\n');
		if (c_line > max_lin)
			write(1, "Dict Error 3\n", 12);
		read_line(i, s_by_line, sn, max_let);
		i++;
	}
	i = 0;
	return (0);
}

int		estimate_lines(char buffer[BUF_SIZE])
{
	int		count;

	count = 0;
	while (*buffer != '\0')
	{
		if (*buffer == '\n')
			count++;
		buffer++;
	}
	return (count);
}

int		estimate_letters(char buffer[BUF_SIZE])
{
	int		count;
	int		max;

	max = 0;
	count = 0;
	while (*buffer != '\0')
	{
		count++;
		if (*buffer == '\n')
		{
			if (max < count)
			{
				max = count;
			}
			count = 0;
		}
		buffer++;
	}
	return (max);
}
