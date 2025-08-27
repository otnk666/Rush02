











#include <unistd.h>
#include <fcntl.h>
#include <stdlib.h>

char	**init_array(int size)
{
	char	**array;
	int		i;

	i = 0;
	array = (char **)malloc(sizeof(char *) * size + 1);
	while (i < size)
	{
		array[i] = (char *)malloc(sizeof(char) * 1024);
		i++;
	}
	array[i] = NULL;
	return (array);
}

char	**read_file(int fd, char **array)
{
	char	buf[1];
	int		i;
	int		l;
	int		r;

	l = 0;
	r = 1;
	while (0 < r)
	{
		i = 0;
		while (1)
		{
			r = read(fd, buf, 1);
			if (r <= 0 || buf[0] == '\n')
				break ;
			if (!(32 <= buf[0] && buf[0] <= 126))
				continue ;
			array[l][i] = buf[0];
			i++;
		}
		array[l][i] = '\0';
		l++;
	}
	array[l] = NULL;
	return (array);
}

void	increment_ij(int *i, int *j)
{
	*i += 1;
	*j += 1;
}

char	**split(char *str)
{
	char	**ret;
	int		i;
	int		j;

	ret = init_array(2);
	i = 0;
	while (!('0' <= str[i] && str[i] <= '9'))
		i++;
	j = 0;
	while ('0' <= str[i] && str[i] <= '9')
	{
		ret[0][j] = str[i];
		increment_ij(&i, &j);
	}
	ret[0][j] = 0;
	while (str[i] == ' ' || str[i] == ':')
		i++;
	j = 0;
	while (31 < str[i] && str[i] < 127)
	{
		ret[1][j] = str[i];
		increment_ij(&i, &j);
	}
	ret[1][j] = 0;
	return (ret);
}

void	free_array(void **array)
{
	int i;

	i = 0;
	while (array[i] != NULL)
	{
		free(array[i]);
		i++;
	}
	free(array);
}
