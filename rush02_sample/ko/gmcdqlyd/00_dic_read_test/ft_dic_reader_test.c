











#include "ft_putstr.c"
#include <unistd.h>
#include <stdio.h>
#include <unistd.h>
#include <sys/types.h>
#include <fcntl.h>
/*
int		ft_num_error_checker(char *dic_str)
{
	// 各配列を確認。一つでも辞書の仕様に合致しない要素が含まれていた場合は
	// return 0を返す。問題なければreturn 1
}

char	**ft_dicstrs(char *buffer, int rc)
{
	int i;
	int j;
	char **dic_str;
	int check;

	// 辞書の文字数だけ配列を確保
	dic_str = malloc(sizeof(char) * rc);

	i = 0;
	j = 0;
	// 改行までの文字列をdic_str[j][i]に格納。
	// 各配列、改行を入れずに'\0'に入れ替えるのに注意
	// 以下、bufferが'\0'になるまで続ける
	// 改行が2つ続く場合は例外処理してスキップ

	// 文字群配列の最後に'\0'を1文字入れておく
	// *あとで行数を確認するため

	// 辞書が正しいかどうかの確認の関数に辞書配列を渡す。
	// return 1 ならOK、0ならエラーとしてNULLポインタを返す
	check = ft_num_error_checker(dic_str);
	if (check == 0)
	{
		free (dic_str);
		return (NULL);
	}
	return (dic_str);
}
*/

void	ft_dic_reader(char *path)
{
	char	buffer[BUFSIZ]; //辞書のデータを受け取るポインタ
	int		rid; //open関数用
	int		rc; //read関数用

	// open関数・read関数で読み込み

	rid = open(path, O_RDONLY);

	if (rid < 0)
	{
		ft_putstr("Dict Error\n");
		return ;
	}

	// 読み込みエラーの場合は、戻り値でNULLを返す

	rc = read(rid, buffer, BUFSIZ);
	if (rc <= 0)
	{
		ft_putstr("Dict Error\n");
		return ;
	}

	// オープンエラーの場合は戻り値でNULLを返す
	// 辞書ファイルをクローズ
	close (rid);

	int i;

	i = 0;
	while (buffer[i] != '\n')
	{
		write (1, &buffer[i], 1);
		i++;
	}
	// 改行ごとに配列に格納する関数にbufferを渡す。格納した文字列群を戻り値で受け取る
//	return (ft_dicstrs(buffer, rc));
}

int		main(int argc, char *argv[])
{
	if (argc > 3 || argc == 1)
	{
		ft_putstr("Error\n");
		return (0);
	}
	if (argc == 2)
		ft_dic_reader("./numbers.dict");
	else if (argc == 3)
		ft_dic_reader(argv[1]);
	return (0);
}
