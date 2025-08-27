











#include "rush02.h"

void	ft_num_printer(struct s_dictionary dic, char **num_unit, int arg_dig_unit)
{
	// 最初の配列の文字数を確認
	// 2桁の場合は100の桁の処理を飛ばす

	// 100の桁の数字を確認
	// 数字に対応する構造体の番号を確認（構造体の配列を走査）
	// ヒットした構造体から文字列をft_put_strに渡す（後ろにスペースつける）
	// 100に対応する構造体の英文を出力

	// 10の桁の数字を確認
	// 合わせて1の桁の数字も確認
	// 二つ揃ってヒットするものがあれば、その英文を出力
	// なければ、2桁目＋1桁目ゼロで揃っているものを出力

	// 上で一桁目を処理していない場合のみ、一桁目を走査
	// 対応する文字列を出力

	// 桁番を確認して、対応する桁の文字列を出力

	// arg_dig_unitをデクリメントして再帰処理
	ft_num_printer(dic, num_unit, arg_dig_unit -1);

	// 解決できなかった場合のエラー処理を入れる ("DictError\n")
}




int	ft_strlen(char *str)
{
	int i;

	i = 0;
	while (str[i])
		i++;
	return (i);
}

void	ft_num_output(t_dictionary dic, char *arg_num)
{
	int		arg_digit; //引数の桁数
	int		arg_dig_unit; //引数の桁番
	char	**num_unit; //3桁ごとに格納するための配列
	int		i; //num_unit[i][j], arg_num[k];
	int		j;
	int		k;
	arg_digit = 0;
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
	while (arg_dig_unit >= 0)
	{
		num_unit[arg_dig_unit] = (char *)malloc(sizeof(char) * 4);
		arg_dig_unit--;
	}
	// 桁数を3で割った余りの数をまずnum_unit最初の配列に入れる
	i = 0;
	k = 0;
	if (arg_digit % 3 == 1)
	{
		num_unit[i][0] = '0';
		num_unit[i][1] = '0';
		num_unit[i][2] = arg_num[k];
		num_unit[i][3] = '/0';
		i += 1;
		k += 1;
	}
	else if(arg_digit % 3 == 2)
	{
		num_unit[i][0] = '0';
		num_unit[i][1] = arg_num[k];
		num_unit[i][2] = arg_num[k + 1];
		num_unit[i][3] = '/0';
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
	ft_num_printer(dic, num_unit, arg_dig_unit);
}
