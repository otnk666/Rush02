











#include <unistd.h>
#include <stdlib.h>
#include <fcntl.h>
#include <stdio.h>
#include "ft_header.h"

int		read_buffer(char buffer[BUF_SIZE], UINT max_line, char *input_number)
{
	char	**s_by_line;
	int		c_line;
	int		r;
	UINT	i;

	s_by_line = (char **)malloc(sizeof(char *) * max_line);
	i = 0;
	while (i < max_line)
	{
		s_by_line[i] = (char *)malloc(sizeof(char) * 10240);
		i++;
	}
	i = 0;
	while (i < max_line)
	{
		c_line = split_string(s_by_line, buffer, '\n');
		i++;
	}
	r = add_list(s_by_line, max_line, ':', input_number);
	free(s_by_line);
	return (r);
}

int		read_file(int fd, UINT max_line, char *input_number)
{
	UINT	ret;
	char	buffer[BUF_SIZE];
	int		r;

	r = 0;
	while (1)
	{
		ret = read(fd, buffer, sizeof(buffer));
		if (ret < 0)
		{
			close(fd);
			return (1);
		}
		if (ret == 0)
			break ;
		r = read_buffer(buffer, max_line, input_number);
	}
	return (r);
}

int		open_file(char *sf, UINT line_count, char *input_number)
{
	int				fd;
	int				r;

	fd = open(sf, O_EXCL);
	close(fd);
	if (fd < 0)
		return (1);
	fd = open(sf, O_RDONLY);
	r = read_file(fd, line_count, input_number);
	close(fd);
	return (r);
}
