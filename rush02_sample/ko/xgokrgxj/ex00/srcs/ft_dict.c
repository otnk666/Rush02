











#include "../includes/ft.h"

char	**split_dictionary(char *fname)
{
	int		fd;
	char	buf[MAX];
	char	**table;

	table = NULL;
	fd = open(fname, O_RDONLY);
	if (fd < 0)
		return (0);
	read(fd, &buf, MAX);
	if (check_dict(buf) == 0)
		return (NULL);
	table = super_split(buf);
	close(fd);
	return (table);
}

int		check_arg(char *str)
{
	int i;

	i = 0;
	while (str[i] != '\0')
	{
		if (!(str[i] >= '0' && str[i] <= '9'))
			return (0);
		i++;
	}
	return (1);
}

int		check_dict(char *str)
{
	int i;
	int flag;

	i = 0;
	flag = 0;
	while (str[i] != '\0')
	{
		if (str[i] == ':')
			flag = 1;
		if (str[i] == '\n' && flag == 1)
			return (1);
		i++;
	}
	return (0);
}
