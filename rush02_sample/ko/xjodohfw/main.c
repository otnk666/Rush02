











#include <unistd.h>
#include <fcntl.h>
#include <stdlib.h>
#include "rush.h"

/*
**配列の中身とか見る用
*/
/*
**	data_checker(line, len); メモリ解放手前で使用
*/
/*
** #include <stdio.h>
** void	data_checker(char **line, int len)
** {
** 	int j = 0; int k = 0;
** 	while (j < g_later_unit + 1)
** 	{
** 		k = 0;
** 		while (k < 3)
** 		{
** 			if (k < 3 - 1)
** 				printf("%d,", line[j][k]);
** 			else
** 				printf("%d\n", line[j][k]);
** 			k++;
** 		}
** 		j++;
** 	}
** 	printf("桁数 = %d, 先頭3桁 = %d, 単位の数%d\n", len, g_first_unit, g_later_unit);
** 	printf("5桁目は？ = %d\n",line[1][1]);
** }
*/
/*
**コマンドライン引数を二次元配列へ代入
*/

void	data_reduction(char **line, char *arg2, int len)
{
	int		j;
	int		k;

	g_first_unit = len % 3;
	if (g_first_unit == 0)
	{
		line[0][0] = '\0';
		line[0][1] = '\0';
		line[0][2] = '\0';
	}
	k = 0;
	while (k < g_first_unit)
	{
		line[0][k] = *arg2 - 48;
		arg2++;
		k++;
	}
	j = 1;
	while (j < g_later_unit + 1)
	{
		k = 0;
		while (k < 3)
		{
			line[j][k] = *arg2 - 48;
			arg2++;
			k++;
		}
		j++;
	}
}

/*
**辞書全部出力してるだけ
*/

void	dict_read(char *dict)
{
	int		file;
	char	c;

	file = open(dict, O_RDONLY);
	if (file < 0)
		return ;
	while (read(file, &c, 1) != '\0')
		write(1, &c, 1);
	close(file);
}

/*
**読み込み
*/

void	reader(char *arg2)
{
	int		len;
	char	**line;
	char	*line_num;
	int		i;

	len = ft_strlen(arg2, &g_later_unit);
	line = malloc(sizeof(char *) * len);
	line_num = malloc(sizeof(char *) * len * 4);
	i = 0;
	while (i < len)
	{
		line[i] = line_num + i * len;
		i++;
	}
	data_reduction(line, arg2, len);
	free(line_num);
	free(line);
}

int		main(int argc, char *argv[])
{
	if (argc == 1)
		write(2, "File name missing.\n", 19);
	else if (argc > 3)
		write(2, "Too many arguments.\n", 20);
	else
	{
		reader(argv[2]);
		dict_read(argv[1]);
	}
	return (0);
}
