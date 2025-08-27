











#include "read_dict.h"

int		count_file_size(char *path)
{
	int		size;
	int		od;
	int		rd;
	char	c;

	size = 0;
	od = open(path, O_RDONLY);
	if (od < 0)
		return (-1);
	rd = 1;
	while (rd > 0)
	{
		rd = read(od, &c, 1);
		if (rd == 1)
			size++;
	}
	if (rd < 0)
	{
		close(od);
		return (-1);
	}
	od = close(od);
	if (od < 0)
		return (-1);
	return (size);
}

char	*read_dict(char *path, int size)
{
	int		od;
	int		rd;
	char	*str;

	if (!(str = (char *)malloc(sizeof(char) * (size + 1))))
		return (NULL);
	od = open(path, O_RDONLY);
	if (od < 0)
		return (NULL);
	rd = read(od, str, size);
	if (rd < 0)
		return (NULL);
	od = close(od);
	if (od < 0)
		return (NULL);
	return (str);
}

char	*trim_space(char *str, int size)
{
	int		i;
	int		t;
	char	c;

	i = 0;
	t = 0;
	while (i < size)
	{
		c = str[i];
		if (str[i++] == ' ')
			continue;
		str[t++] = c;
		if (str[i] == '\0')
		{
			while (t < size)
				str[t++] = '\0';
		}
	}
	return (str);
}

int		validate_dict(char *str, int size)
{
	int i;

	i = 0;
	while (i < size)
	{
		while (str[i] != '\0' && i < size)
		{
			if (str[i] < '0' || str[i] > '9')
				return (0);
			i++;
		}
		i++;
		while (str[i] != '\0' && i < size)
		{
			if (str[i] < ' ' || str[i] > '~')
				return (0);
			i++;
		}
		i++;
	}
	return (1);
}
