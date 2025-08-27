











#include "rush02.h"

int		read_file(int fd, char *sn)
{
	int				max_lin;
	int				max_let;
	unsigned int	ret;
	char			buffer[BUF_SIZE];

	while (1)
	{
		ret = read(fd, buffer, sizeof(buffer));
		if (ret < 0)
		{
			write(1, "Dict Error 2\n", 12);
			close(fd);
			return (1);
		}
		if (ret == 0)
		{
			break ;
		}
		max_lin = estimate_lines(buffer);
		max_let = estimate_letters(buffer);
		read_buffer(buffer, sn, max_lin, max_let);
		ft_putstr(buffer);
	}
	return (0);
}

int		open_file(char *sf, char *sn)
{
	int				fd;

	fd = open(sf, O_RDWR);
	if (fd < 0)
	{
		write(1, "Dict Error 1\n", 12);
		return (1);
	}
	read_file(fd, sn);
	close(fd);
	return (0);
}
