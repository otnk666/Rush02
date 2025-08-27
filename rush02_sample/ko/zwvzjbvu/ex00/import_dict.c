











#include "funcs.h"

#include <stdio.h>

unsigned int	get_file_size(char *dict_name)
{
	int				fd;
	char			buf[1];
	int				c;
	unsigned int	size;

	if (!(fd = open(dict_name, O_RDONLY)))
		return (-1);

	size = 0;
	c = 1;
	while(c > 0)
	{
		c = read(fd, buf, 1);
		if(c == 1)
			size++;
			if(size == UINT_MAX)
		{
			c = -1;
			break ;
		}
	}
	close(fd);
	if(c == -1)
		return (-1);
	return (size);
}

char				*line_cpy(char *buf, int len)
{
	char *cp;

	if( (cp = (char *)malloc(sizeof(char) * (len + 1))) == NULL)
		return ((char *)0);
	ft_strlcpy(cp, buf, len);
	return (cp);
}

char			**split_line(char *buf, int *line_num)
{
	int				i;
	unsigned int	ofst_linehead;
	int				line_count;
	char			**dict_lines;
	
	*line_num = 1;
	i = -1;
	while(buf[++i] != '\0')
		if(buf[i] == '\n' && buf[i + 1] != '\0')
			*line_num = *line_num + 1;
	if ((dict_lines = (char **)malloc(sizeof(char *) * *line_num)) == NULL)
		return ((char **)0);
	ofst_linehead = 0;
	line_count = 0;
	i = -1;
	while(buf[++i] != '\0')
		if(buf[ofst_linehead + i] == '\n')
		{
			dict_lines[line_count] = line_cpy(&buf[ofst_linehead], i + 1);
			line_count++;
			ofst_linehead += i + 1;
			i = 0;
		}
	return (dict_lines);
}

char				**read_dict_lines(char *dict_name, int *line_num)
{
	int				fd;
	unsigned int	file_size;
	char			*buf;
	char			**dict_lines;

	if (!(fd = open(dict_name, O_RDONLY)))
		return ((char **)0);
	if (!(file_size = get_file_size(dict_name)))
		return ((char **)0);
	if (!(buf = (char *)malloc(sizeof(char) * file_size)))
		return ((char **)0);
	if (!(read(fd, buf, file_size)))
		return ((char **)0);
	dict_lines = split_line(buf, line_num);
	close(fd);
	free(buf);
	return(dict_lines);
}

char				**import_dict(char *dict_name, int *line_num)
{
	char			**dict_lines;

	if ((dict_lines = read_dict_lines(dict_name, line_num)) == NULL)
		return ((char **)0);
	return (dict_lines);
}
