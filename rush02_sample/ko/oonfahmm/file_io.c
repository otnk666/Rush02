











#include "includes/ft_rush02.h"

void	read_file(int fd, char buf[])
{
	int		ret;

	ret = read(fd, buf, BUF_SIZE);
	buf[ret] = '\0';
}

int		is_opened(char *file_name)
{
	int	fd;

	fd = open(file_name, O_RDONLY);
	if (fd == -1)
		ft_putstr(DICT_ERR_MSG);
	return (fd);
}

int		is_closed(int fd)
{
	if (close(fd) == -1)
	{
		ft_putstr(DICT_ERR_MSG);
		return (FAILED);
	}
	return (SUCCESS);
}

t_dict	**err(void)
{
	ft_putstr(DICT_ERR_MSG);
	return (NULL);
}
