











#include <stdlib.h>

# define	BUF_SIZE	1024
# define	MAX_DIV		2

int		read_buff(char buff[BUF_SIZE], char *sn, int max_row, int max_col)
{
	char **table;
	int i;

	i = 0;
	table = (char **)malloc(sizeof(char *) * max_row)
	while (i < max_row)
	{
		table[i] = (char *)malloc(sizeof(char) * max_col)
		i++;
	}
	i = 0;
	while (i < max_row)

}

int		count_row(char buff[BUF_SIZE])
{
	int i;
	int len_row;

	i = 0;
	len_row = 0;
	while (buff[i])
	{
		if (buff[i] == '\n')
			count++;
		buff++;
	}
	return (len_row);
}

int		len_col(char buff[BUF_SIZE])
{
	int i;
	int len_col;
	int len_let;

	i = 0;
	len_col = 0;
	len_let = 0;
	while (buff[i])
	{
		len_let++;
		if (buff[i] = '\n')
		{
			if (len_let > len_col)
				len_col = len_let;
			len_let = 0;
		}
		i++;
	}
	return (len_col);
}
