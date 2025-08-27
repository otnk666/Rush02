











#include "ft.h"

void	get_list(int *cnt, char *tmp, char **res)
{
	int now;
	int	index;

	tmp[*cnt] = 0;
	*res = (char *)malloc(*cnt + 1);
	now = 0;
	index = 0;
	while (now < *cnt)
		(*res)[now++] = tmp[index++];
	(*res)[now] = 0;
	*cnt = 0;
}

void	initialize_tmp_res(char **tmp, char ***res, int *t_size, int *r_size)
{
	*tmp = (char *)malloc(1001);
	*res = (char **)malloc(sizeof(char *) * 1001);
	*t_size = 1000;
	*r_size = 1000;
}

void	check_size(char **tmp, char ***res, int *t_size, int *r_size)
{
	int tmp_size;
	int res_size;

	tmp_size = ft_strlens(*tmp);
	res_size = ft_arraylen(*res);
	if (*t_size == tmp_size)
	{
		*t_size += 1000;
		*tmp = resize_str(*tmp, *t_size);
	}
	if (*r_size == res_size)
	{
		*r_size += 1000;
		*res = resize_arr(*res, *r_size);
	}
}

char	**str_dict(int fd)
{
	int		sizes[5];
	char	**res;
	char	*tmp;
	char	buff[2];

	sizes[1] = 0;
	sizes[2] = 0;
	initialize_tmp_res(&tmp, &res, &sizes[3], &sizes[4]);
	while (1)
	{
		sizes[0] = read(fd, buff, 1);
		if ((sizes[0]) == 0)
			break ;
		if (buff[0] == '\n')
			get_list(&sizes[1], tmp, &res[sizes[2]++]);
		if (is_printable(buff[0]))
			tmp[sizes[1]++] = buff[0];
		check_size(&tmp, &res, &sizes[3], &sizes[4]);
	}
	res[sizes[2]] = 0;
	return (res);
}

char	**get_dict(char *name)
{
	int		fd;
	char	**res;

	fd = open(name, O_RDONLY);
	if (fd == -1)
		return (0);
	res = str_dict(fd);
	close(fd);
	return (res);
}
