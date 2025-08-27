#include "rush02.h"

int		get_file_size(char *path)
{
	int		g_file_size;
	int		file;
	int		tmp;
	char	buf[1];

	file = open(path, O_RDONLY);
	if (file < 0)
		return (-1);
	g_file_size = 0;
	tmp = 1;
	while (tmp > 0)
	{
		tmp = read(file, buf, 1);
		if (tmp == 1)
			g_file_size++;
		if (g_file_size == INT_MAX)
			tmp = -1;
	}
	tmp = close(file);
	if (tmp < 0)
		return (-1);
	if (tmp < 0)
		return (-1);
	return (g_file_size);
}

int		read_file_all(char *path, char **buff)
{
	int		file;
	int		tmp;

	g_file_size = get_file_size(path);
	if (g_file_size < 0)
		return (-1);
	file = open(path, O_RDONLY);
	if (file < 0)
		return (-1);
	*buff = (char *)malloc((g_file_size + 1) * sizeof(char));
	if (*buff == NULL)
		return (-1);
	tmp = read(file, *buff, g_file_size);
	if (tmp < g_file_size)
		return (-1);
	tmp = close(file);
	if (tmp < 0)
		return (-1);
	(*buff)[g_file_size] = 0;
	if (g_file_size != ft_strlen(*buff))
    {
        free(buff);
		return (-1);
    }
	return (0);
}
