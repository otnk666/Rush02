











#include "rush02.h"
#include <stdlib.h>
#include "ft_num_printer.c"

int	ft_strlen(char *str)
{
	int i;

	i = 0;
	while (str[i])
		i++;
	return (i);
}

void	ft_num_output(t_dictionary *dic, char *arg_num)
{
	int		arg_digit; //引数の桁数
	int		arg_dig_unit; //引数の桁番
	char	**num_unit; //3桁ごとに格納するための配列
	int		i; //num_unit[i][j], arg_num[k];
	int		j;
	int		k;
	arg_digit = 0;
	i = 0;
	// 引数の桁数をカウント
	
	arg_digit = ft_strlen(arg_num);
	arg_dig_unit = 0;
	// 桁番をチェック。桁数を３で割った解を入れる（arg_digit == 3の時だけ例外）
	
	arg_dig_unit = arg_digit / 3;
	if (arg_digit % 3 == 0)
		arg_dig_unit -= 1;
	// 桁数分＋１メモリを確保
//	num_unit = malloc(sizeof(char) * arg_digit + 1);
	num_unit = (char **)malloc(sizeof(char *) * (arg_dig_unit + 1));
	while (arg_dig_unit > i)
	{
		num_unit[i] = (char *)malloc(sizeof(char) * 4);
		i++;
	}
	// 桁数を3で割った余りの数をまずnum_unit最初の配列に入れる
	i = 0;
	k = 0;
	if (arg_digit % 3 == 1)
	{
		num_unit[i][0] = '0';
		num_unit[i][1] = '0';
		num_unit[i][2] = arg_num[k];
		num_unit[i][3] = '\0';
		i += 1;
		k += 1;
	}
	else if(arg_digit % 3 == 2)
	{
		num_unit[i][0] = '0';
		num_unit[i][1] = arg_num[k];
		num_unit[i][2] = arg_num[k + 1];
		num_unit[i][3] = '\0';
		i += 1;
		k += 2;
	}
	// そのあと、3桁ごとにnum_char_unitに順に格納
	while (arg_num[k])
	{
		j = 0;
		while (j < 3)
		{
			num_unit[i][j] = arg_num[k];
			k++;
			j++;
		}
		num_unit[i][j] = '\0';
		i++;
	}
	// 出来上がったnum_char_unitを出力関数に引き継ぎ
	ft_num_printer(dic, num_unit, arg_dig_unit, arg_dig_unit);
}
