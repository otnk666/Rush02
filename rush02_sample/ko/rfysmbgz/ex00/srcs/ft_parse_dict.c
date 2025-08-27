











#include <unistd.h>
#include <stdio.h>
#include <stdlib.h>
#include <sys/types.h>
#include <sys/stat.h>
#include <fcntl.h>
#include "../includes/ft_rush.h"

void	count_file(char *path, int *len, int *count)
{
	int		fd;
	char	buf[1];
	int		clen;

	clen = 0;
	fd = ft_open(path);
	while (ft_read(fd, buf, 1) > 0)
	{
		if (*buf != '\n')
			clen++;
		else
		{
			if (clen > 0)
				*count += 1;
			if (*len < clen)
				*len = clen;
			clen = 0;
		}
	}
	ft_close(fd);
}

void	parse_dict(char *path)
{
	int		fd;
	char	buf[1];
	int		i;
	int		l;
	int		st;

	i = 0;
	l = 0;
	st = 0;
	fd = ft_open(path);
	while (ft_read(fd, buf, 1) > 0)
	{
		if (st == 0)
		{
			if (*buf >= '0' && *buf <= '9')
				g_dict[l][0][i++] = *buf;
			else
			{
				g_dict[l][0][i] = '\0';
				i = 0;
				st = 1;
			}
		}
		if (st == 1)
			if (*buf != ' ' && *buf != ':')
				st = 2;
		if (st == 2)
		{
			if (*buf != '\n')
				g_dict[l][1][i++] = *buf;
			else
			{
				g_dict[l][1][i] = '\0';
				i = 0;
				l++;
				st = 0;
			}
		}
	}
	ft_close(fd);
}

int create_dict(int line_len, int char_len)
{
	int i;
	int n;

	i = -1;
	if(!(g_dict = (char ***)malloc(line_len * sizeof(char **))))
		return (0);
	while (++i < line_len)
	{
		if(!(g_dict[i] = (char **)malloc(2 * sizeof(char *))))
			return (0);
		n = -1;
		while (++n < 2)
			if(!(g_dict[i][n] = (char*)malloc(char_len * sizeof(char))))
				return (0);
	}
	return (1);
}

void remove_dict(int line_len) {
	int i;
	int n;

	i = -1;
	while (++i < line_len)
	{
		n = -1;
		while (++n < 2)
			free(g_dict[i][n]);
		free(g_dict[i]);
	}
	free(g_dict);
}

int init_dict(char *path)
{
	int char_len;
	int line_len;
	int res;

	char_len = 0;
	line_len = 0;
	count_file(path, &char_len, &line_len);

	res = create_dict(line_len, char_len);
	parse_dict(path);

	// int i = -1;
	// while (++i < line_len)
	// 	printf("%s / %s\n", g_dict[i][0], g_dict[i][1]);

	if (res)
		return (line_len);
	else
		return (-1);
}

// int main(void)
// {
// 	int char_len;
// 	int line_len;
// 	int i = -1;

// 	char_len = 0;
// 	line_len = 0;
// 	count_file("../test.dict", &char_len, &line_len);
// 	printf("%d : %d\n", char_len, line_len);

// 	char g_dict[line_len][2][char_len];
// 	parse_dict("../test.dict", line_len, char_len, g_dict);

// 	while (++i < line_len)
// 		printf("%s / %s\n", g_dict[i][0], g_dict[i][1]);

// 	return (0);
// }
