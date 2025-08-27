











#include <stdlib.h>
#include "ft_check_dictionnary.h"

char	**ft_check_dictionnary(char *path, char **dict)
{
	int		count;
	int		max;

	count = ft_count_line(path);
	max = ft_maxstrlen(path, count);
	dict = ft_set_malloc(dict, count, max);
	dict = ft_set_str(path, dict);
	return (dict);
}

int		ft_maxstrlen(char *path, int line)
{
	int		i;
	int		count_str;
	int		fd;
	char	buffer;
	int		max;

	if ((fd = open(path, O_RDONLY)) == -1)
		return (0);
	count_str = 0;
	i = 0;
	max = 0;
	while (read(fd, &buffer, 1))
	{
		count_str++;
		if (count_str > max)
			max = count_str;
		if (buffer == '\n' && i != line - 1)
		{
			i++;
			count_str = 0;
		}
	}
	close(fd);
	return (count_str);
}

char	**ft_set_str(char *path, char **line)
{
	int		i;
	char	buffer;
	int		fd;

	if ((fd = open(path, O_RDONLY)) == -1)
		return (0);
	i = 0;
	while (read(fd, &buffer, 1))
	{
		line[i] = ft_strncat(line[i], &buffer, 1);
		if (buffer == '\n')
			i++;
	}
	close(fd);
	return (line);
}

char	**ft_set_malloc(char **line, int count, int max)
{
	int	i;

	i = 0;
	while (i < count)
	{
		if (!(line[i] = (char *)malloc(sizeof(char) * max + 1)))
			return (0);
		i++;
	}
	return (line);
}

int		ft_count_line(char *path)
{
	int		count;
	int		fd;
	char	buffer;

	if ((fd = open(path, O_RDONLY)) == -1)
		return (0);
	count = 0;
	while (read(fd, &buffer, 1))
	{
		if (buffer == '\n')
			count++;
	}
	close(fd);
	return (count);
}
