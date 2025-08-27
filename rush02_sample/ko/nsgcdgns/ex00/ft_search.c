











#include "ft.h"

char	*ft_read_dict_def(int filesize)
{
	int		dict_hundle;
	int		rd_byte;
	char	*str;
	char	tmp[filesize];

	dict_hundle = open("numbers.dict", O_RDONLY);
	rd_byte = read(dict_hundle, tmp, filesize);
	close(dict_hundle);
	str = tmp;
	return (str);
}

int		ft_check_dict_size_def(void)
{
	int		dict_hundle;
	int		filesize;
	int		rd_byte;
	char	c[1];

	dict_hundle = open("numbers.dict", O_RDONLY);
	if (dict_hundle == -1)
		return (0);
	filesize = 0;
	rd_byte = 1;
	while (rd_byte == 1)
	{
		rd_byte = read(dict_hundle, c, 1);
		filesize++;
	}
	close(dict_hundle);
	return (filesize);
}

char	*ft_read_dict_argv(char *dict_name, int filesize)
{
	int		dict_hundle;
	int		rd_byte;
	char	*str;
	char	tmp[filesize];

	dict_hundle = open(dict_name, O_RDONLY);
	rd_byte = read(dict_hundle, tmp, filesize);
	close(dict_hundle);
	str = tmp;
	return (str);
}

int		ft_check_dict_size_argv(char *dict_name)
{
	int		dict_hundle;
	int		filesize;
	int		rd_byte;
	char	c[1];

	dict_hundle = open(dict_name, O_RDONLY);
	if (dict_hundle == -1)
		return (0);
	filesize = 0;
	rd_byte = 1;
	while (rd_byte == 1)
	{
		rd_byte = read(dict_hundle, c, 1);
		filesize++;
	}
	close(dict_hundle);
	return (filesize);
}
