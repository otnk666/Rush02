











#include "rush02.h"
#include "ft_dic_stocker_body.c"
#include <unistd.h>
#include <stdlib.h>

int		ft_strs_count(char **dic_str)
{
	int	i;

	i = 0;
	while (dic_str[i][0] != '\0')
		i++;
	return (i); //デフォルト辞書だと41が返るはず
}

void	ft_prepare_dicmem(t_dictionary *dic, char **dic_str, int dic_line)
{
	// dic.num_strのメモリを確保
	int i;
	int j;
	int k;

	i = 0;
	while (i < dic_line)
	{
		j = 0;
		while ('0' <= dic_str[i][j] && dic_str[i][j] <= '9')
			j++;
		dic[i].num_str = (char *)malloc(sizeof(char) * j + 1);
		i++;
	}
	//dic.num_engのメモリを確保
	i = 0;
	while (i < dic_line)
	{
		j = 0;
		k = 0;
		while (('0' <= dic_str[i][j] && dic_str[i][j] <= '9') ||
		(dic_str[i][j] == ' ' || dic_str[i][j] == ':'))
			j++;
		while (dic_str[i][j] != '\0')
		{
			k++;
			j++;
		}
		dic[i].num_eng = (char *)malloc(sizeof(char) * k + 1);
		i++;
	}
}


t_dictionary	*ft_dic_stocker(char **dic_str)
{
	t_dictionary *dic;
	// dic_strの文字列群の数を
	// 構造体のmallocのために行数を確認。戻り値に行数をもらう
	int dic_line;

	dic_line = ft_strs_count(dic_str);

	// 行数の数、mallocでメモリを確保
	dic = (t_dictionary *)malloc(sizeof(t_dictionary) * dic_line);

	// 構造体内の文字列配列のメモリを確保
	ft_prepare_dicmem(dic, dic_str, dic_line);

	// 構造体に番号（*num_str）と英文（*num_eng）を格納
	// 桁番（dig_unit）は100以下は0、以降、3桁ごとに桁番をインクリメント
	// thouand  == 1, million == 2, ...

	dic = ft_dic_stocker_body(dic, dic_str, dic_line);

	
	return (dic);
}
