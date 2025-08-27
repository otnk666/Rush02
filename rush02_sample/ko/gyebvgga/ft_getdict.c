











#include "rs.h"

t_dict	**get_dict(char *filename)
{
	t_dict	**ary_dict;
	char	**temp_str;
	int		fd;
	char	buff[1024];
	int		i;

	i = 0;
	ary_dict = (t_dict**)malloc(sizeof(t_dict*) * 100);
	fd = open(filename, O_RDONLY);
	fd = read(fd, buff, 1024);
	if (fd == -1)
		write(1, "ファイル読み込みエラー\n", 13);
	else
	{
		buff[fd] = '\0';
		temp_str = readfile(buff);
	}
	while (i < 41)
	{
		ary_dict[i] = ft_split(temp_str[i]);
		i++;
	}
	close(fd);
	return (ary_dict);
}
