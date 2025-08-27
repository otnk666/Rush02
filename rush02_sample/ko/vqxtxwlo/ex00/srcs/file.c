











#include <fcntl.h>
#include <unistd.h>
#include <stdlib.h>
#include "t_dict.h"
#include "convert_dict.h"

#include <stdio.h>

int	count_line(char *path, int *lines, int *max_line_len)
{
	int		fd;
	char	buf;
	int		line_len;

	fd = open(path, O_RDONLY);
	if (fd == -1)
		return (0);
	*lines = 1;
	*max_line_len = 0;
	line_len = 0;
	while (read(fd, &buf, 1) > 0)
	{
		if (buf == '\n')
		{
			*lines += 1;
			if (line_len > *max_line_len)
				*max_line_len = line_len + 1;
			line_len = 0;
		}
		else
			line_len++;
	}
	close(fd);
	return (1);
}

int	get_line(char *path, int lines, int max_line_len, t_dict *dict)
{
	int		fd;
	char	*buf;
	int		i;
	int		j;

	fd = open(path, O_RDONLY);
	if (fd == -1)
		return (0);
	buf = (char *)malloc(max_line_len);
	i = 0;
	while (i < lines)
	{
		j = 0;
		buf[j] = '\0';
		while (read(fd, &buf[j++], 1) == 1)
		{
			if (buf[j - 1] == '\n')
			{
				buf[j - 1] = '\0';
				break ;
			}
		}
		get_dict(buf, &dict[i]);
		i++;
	}
	free(buf);
	close(fd);
	return (1);
}

int	read_dict(char *path, t_dict **dict)
{
	int		lines;
	int		max_line_len;
	int		ret;

	ret = count_line(path, &lines, &max_line_len);
	if (ret)
	{
		*dict = (t_dict *)malloc(sizeof(t_dict) * (lines + 1));
		ret = get_line(path, lines, max_line_len, *dict);
	}
	else
	{
		return (0);
	}
	return (1);
}
