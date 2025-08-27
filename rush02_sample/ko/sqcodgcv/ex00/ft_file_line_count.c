











#include <fcntl.h>
#include <unistd.h>

int		ft_file_line_count(char *s)
{
	char	buffer[1];
	int		fd;
	int		result;
	int		count;

	count = 0;
	fd = open(s, O_RDONLY);
	while ((result = read(fd, buffer, 1)))
	{
		if (buffer[0] == '\n')
			count++;
	}
	close(fd);
	return (count);
}
