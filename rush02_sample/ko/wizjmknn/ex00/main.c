











#include <stdio.h>
#include <unistd.h>
#include <sys/types.h>
#include <sys/stat.h>
#include <fcntl.h>
#include <string.h>
#include <stdlib.h>
#include "output.c"


#define DICT_ERROR "Dict Error\n"

char ***g_dict;

int		ft_str_is_numeric(char *str)
{
	int	lengsh;

	lengsh = 0;
	while (str[lengsh] != '\0')
	{
		if (str[lengsh] < '0' || '9' < str[lengsh])
		{
			return (1);
		}
		lengsh++;
	}
	return (0);
}

int		check_error(int argc, char **argv, int len)
{
	if (argc < 2)
		write(1, &DICT_ERROR, sizeof(DICT_ERROR));
	if (argc < 3)
	{
		while (argv[1][len] != '\0')
			len++;
		if (len > 37)
			write(1, &DICT_ERROR, sizeof(DICT_ERROR));
		if (ft_str_is_numeric(argv[1]))
			write(1, &DICT_ERROR, sizeof(DICT_ERROR));
	}
	if (argc == 3)
	{
		while (argv[2][len] != '\0')
			len++;
		if (len > 37)
			write(1, &DICT_ERROR, sizeof(DICT_ERROR));
		if (ft_str_is_numeric(argv[2]))
			write(1, &DICT_ERROR, sizeof(DICT_ERROR));
	}
	if (argc > 3)
		write(1, &DICT_ERROR, sizeof(DICT_ERROR));
	return (0);
}

/*
ssize_t 	read_file(char *buffer)
{
	int		fd;
	ssize_t ret;
	ssize_t read_size = 0;

	fd = open("numbers.dict", O_RDONLY);
	if (fd < 0)
	{
		write(3, &DICT_ERROR, sizeof(DICT_ERROR));
		return (1);
	}
	while (1)
	{
		ret = read(fd, buffer, sizeof(buffer));
		if (ret < 0)
		{
			fprintf(stderr, "read() error:%d\n", fd);
			close(fd);
			return 1;
		}
		if (ret == 0)
		{
			break;
		}
		read_size += ret;
	}
	close(fd);
	return (read_size);
}
*/


int	main(int argc, char *argv[])
{
	//char	*buffer;
	char	buffer[1024];
	int		fd;
	ssize_t ret;
	ssize_t read_size = 0;
	char	*content;
	int	i;

	check_error(argc, argv, 0);
	//buffer = (char*)malloc(sizeof(*buffer) * (1024 + 1));
	//read_size = read_file(buffer);


	fd = open("numbers.dict", O_RDONLY);
	if (fd < 0)
	{
		write(3, &DICT_ERROR, sizeof(DICT_ERROR));
		return (1);
	}

	while (1)
	{
		ret = read(fd, buffer, sizeof(buffer));
		if (ret < 0)
		{
			fprintf(stderr, "read() error:%d\n", fd);
			close(fd);
			return 1;
		}

		if (ret == 0)
		{
			break;
		}
		read_size += ret;
	}

	close(fd);

	content = (char*)malloc(sizeof(*content) * (read_size + 1));

	i = 0;
	while (buffer[i])
	{
		content[i] = buffer[i];
		i++;
	}

	// 別の配列に格納
	// 改行の数数える→確保すべきメモリの数がわかる？

	//配列に辞書のデータをコピー
	i = 0;
	int colon_c;
	int nl_flag = 0;

	colon_c = 0;
	while (content[i])
	{
		if (content[i] == ':' && nl_flag == 0)
		{
			colon_c++;
			nl_flag = 1;
		}
		if (content[i] == '\n')
			nl_flag = 0;
		i++;
	}
	i = 0;
	g_dict = (char ***)malloc(sizeof(char **) * colon_c);
	while(i < colon_c)
		g_dict[i++] = (char **)malloc(sizeof(char *) * 2);
	i = 0;
	int j;
	int k;
	int d_id = 0;
	while (content[i])
	{
		if (content[i] == '\n')
		{
			i++;
			continue ;
		}
		j = i;
		while ('0' <= content[j] && content[j] <= '9')
			j++;
		g_dict[d_id][0] = (char *)malloc(sizeof(char) * (j - i + 1));
		k = 0;
		j -= i;
		while (k < j)
			g_dict[d_id][0][k++] = content[i++];
		g_dict[d_id][0][k] = '\0';
		while (content[i] != ':')
			i++;
		i++;
		while (content[i] < 33 || 126 < content[i])
			i++;
		j = i;
		while (content[j] != '\n')
			j++;
		g_dict[d_id][1] = (char *)malloc(sizeof(char) * (j - i + 1));
		k = 0;
		j -= i;
		while (k < j)
			g_dict[d_id][1][k++] = content[i++];
		g_dict[d_id][1][k] = '\0';
		d_id++;
	}
/*
i = 0;
while(i < colon_c)
{
	j = 0;
	while (g_dict[i][0][j])
		j++;
	write(1, g_dict[i][0], j);
	write(1, "/", 1);
	j = 0;
	while (g_dict[i][1][j])
		j++;
	write(1, g_dict[i][1], j);
	write(1, "\n", 1);
	i++;
}
*/
	i = 0;
	while (argv[argc - 1][i])
		i++;
	trans(argv[argc - 1], i);
	write(1, &"\n", 1);
	//辞書のコピーはここまで
/*
	int		line_count;

	line_count = 0;
	i = 0;
	while (content[i])
	{
		if (content[i] == '\n')
			line_count++;
		i++;
	}

	printf("line_count : %d\n",line_count);
	//

	// debug
	{
	int		j;
	j = 0;
	write(1, content, read_size);
	}

	// debug
	{
	printf("read size=%ld\n", read_size);
	//printf("<content>\n%s\n", buffer);
	}
*/
	i = 0;
	while (i < colon_c)
	{
		free(g_dict[i][0]);
		free(g_dict[i][1]);
		free(g_dict[i]);
		i++;
	}
	free(g_dict);
	return 0;
}
