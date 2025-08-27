











#include "ft_file.h"
#include "ft_string.h"
#include "ft_format.h"
#include "ft_io.h"

int		count_len(char *buf, char *filename)
{
	int		fd;
	int		len;
	int		size;

	fd = open(filename, O_RDONLY);
	if (fd == -1)
		return (-1);
	len = 0;
	while ((size = read(fd, buf, BUFSIZE)) != 0)
	{
		if (size == -1)
			return (-1);
		len += size;
	}
	close(fd);
	return (len);
}

void	fill(char *str, char *buf, char *filename)
{
	int i;
	int fd;
	int size;

	fd = open(filename, O_RDONLY);
	i = 0;
	while ((size = read(fd, buf, BUFSIZE)) != 0)
	{
		if (size == -1)
			break ;
		ft_strncpy(str, buf, size);
		str += size;
	}
	*str = '\0';
	close(fd);
}

char	*make_str(char *buf, char *filename)
{
	int		len;
	char	*ret;

	len = count_len(buf, filename);
	if (len <= 0)
		return (write_dict_error());
	ret = (char *)malloc((len + 1) * sizeof(char));
	if (ret == NULL)
		return (write_dict_error());
	fill(ret, buf, filename);
	if (ft_format_error(ret))
	{
		free(ret);
		return (write_dict_error());
	}
	delete_space(ret);
	delete_empty_line(ret);
	return (ret);
}
