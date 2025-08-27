











#include "rush02.h"

t_dictionary	*ft_dic_stocker_body(t_dictionary *dic, char **dic_str, int dic_line)
{
	int i;
	int j;
	int k;

	i = 0;
	// 数字を格納
	while (i < dic_line)
	{
		j = 0;
		while ('0' <= dic_str[i][j] && dic_str[i][j] <= '9')
		{
			dic[i].num_str[j] = dic_str[i][j];
			j++;
		}
		i++;
	}
	dic[i].num_str[0] = '\0';
	// 英字を格納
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
			dic[i].num_eng[k] = dic_str[i][j];
			k++;
			j++;
		}
		dic[i].num_eng[k] = '\0';
		i++;
	}
	dic[i].num_eng[0] = '\0';
	// 桁番を指定
	// '\0'を含むdic.str_numの配列数を３で割った解を桁番として入力
	//
	i = 0;
	while (i < dic_line)
	{
		j = 0;
		while (dic[i].num_str[j] != '\0')
			j++;
		if (!(j == 3))
			dic[i].dig_unit = j / 3;
		i++;
	}
	return (dic);
}
