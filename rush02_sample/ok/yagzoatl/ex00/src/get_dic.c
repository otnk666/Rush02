











#include "dictionary.h"

int		get_rowmax(char *buf)
{
	int		rowmax;
	int		i;
	int		j;

	rowmax = 0;
	i = 0;
	j = 0;
	while (buf[i] != '\0')
	{
		j++;
		if (buf[i] == '\n' && j > 1)
		{
			rowmax++;
			j = 0;
		}
		i++;
	}
	return (rowmax);
}

int		get_chmax(char *buf)
{
	int		chmax;
	int		i;
	int		j;

	chmax = 0;
	i = 0;
	j = 0;
	while (buf[i] != '\0')
	{
		j++;
		if (buf[i] == '\n')
		{
			if (j > chmax)
				chmax = j;
			j = 0;
		}
		i++;
	}
	return (chmax);
}

void	set_dic(t_dic *dic2, char *buf)
{
	int		row;
	char	*str;
	int		i;
	int		j;

	str = (char*)malloc(sizeof(char) * (get_chmax(buf) + 1));
	i = 0;
	j = 0;
	row = 0;
	while (buf[i] != '\0')
	{
		str[j] = buf[i];
		if (buf[i] == '\n' && j != 0)
		{
			set_keyval(str, dic2, row);
			row++;
			str = (char*)malloc(sizeof(char) * (get_chmax(buf) + 1));
			j = 0;
		}
		else if (buf[i] == '\n' && j == 0)
			j = 0;
		else
			j++;
		i++;
	}
}

t_dic	*get_dic(char *dicname)
{
	int		fd;
	char	buf[BUF_SIZE + 1];
	t_dic	*dic2;
	int		rowmax;

	fd = open(dicname, O_RDONLY);
	if (fd == -1)
		return (0);
	buf[read(fd, buf, BUF_SIZE)] = '\0';
	if (check_dic(buf) == -1)
		return (0);
	rowmax = get_rowmax(buf);
	dic2 = (t_dic *)malloc(sizeof(t_dic) * (rowmax + 1));
	set_dic(dic2, buf);
	(dic2 + rowmax)->value = 0;
	close(fd);
	return (dic2);
}
