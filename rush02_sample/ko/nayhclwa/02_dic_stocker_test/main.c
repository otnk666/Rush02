











#include "rush02.h"
#include "ft_putstr.c"
#include "ft_dic_stocker.c"
#include "ft_dic_reader.c"
#include <unistd.h>

// 全ての関数で、メモリ解放忘れてないか必ずチェック！

int		main(int argc, char *argv[])
{
	
	if (argc > 3 || argc == 1)
	{
		ft_putstr("Error\n");
		return (0);
	}
	
	// 1つの場合は通常辞書を、引数で与えられてる場合は引数の辞書を読み込み

	
	// 辞書を読み込んで、行ごとに配列に分解したポインタを返す、引数にファイルのパスを持つ。
	// 辞書の不良チェックはft_dic_readerの中にft_dic_checkerを入れて行う

	char	**dic_str;
	dic_str = (char **)malloc(sizeof(char *) * 999);
	if (argc == 2)
		dic_str = ft_dic_reader("./numbers.dict");
	else if (argc == 3)
		dic_str = ft_dic_reader(argv[1]);

	
	// 戻り値をnullで受け取る。dic == NULLだった場合はエラーメッセージを出す。
	if (dic_str == NULL)
		return (0);

	
	// t_dictionary型の構造体配列を定義
	t_dictionary	*dic;

	// 辞書格納関数に文字列群の配列を渡して、構造体に格納。戻り値でそれを受け取る
	dic = ft_dic_stocker(dic_str);

	int i = 0;
	while (i < 41)
	{
		printf("dic[%d].num_str : %s\n", i, dic[i].num_str);
		i++;
	}
	i = 0;
	while (i < 41)
	{
		printf("dic[%d].num_eng : %s\n", i, dic[i].num_eng);
		i++;
	}
	i = 0;
	while (i < 41)
	{
		printf("dic[%d].dig_unit : %d\n", i, dic[i].dig_unit);
		i++;
	}

	
	// まず数字チェッカー関数を通して、引数が正しいかどうか確認
	// それがTRUEであれば数字変換関数に引数と辞書データを渡す
/*
	int	num_correct;

	num_correct = ft_num_checker(argv[2]);
	if (num_correct == 0)
	{
		ft_putstr("Error\n");
		return (0);
	}
	else
		ft_num_output(dic, argv[2]);

*/
	return (0);
}
