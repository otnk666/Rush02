











#include "ft_putstr.c"
#include "ft_dic_error_checker.c"
#include <unistd.h>
#include <stdio.h>
#include <stdlib.h>
#include <sys/types.h>
#include <fcntl.h>

char	**ft_prepare_mem(char *buffer)
{
	int		i;
	int		j;
	int		k;
	char	**dic_str;

	i = 0;
	j = 0;
	while (buffer[i] != '\0')
	{
		while (buffer[i] != '\n')
			i++;
		while (buffer[i] == '\n')
			i++;
		j++;
	}
	dic_str = (char **)malloc(sizeof(char *) * j + 1);
	// まず2次元の文字列配列を確保（列部分）
	i = 0;
	j = 0;
	while (buffer[i] != '\0')
	{
		k = 0;
		while (buffer[i] != '\n')
		{
			k++;
			i++;
		}
		while (buffer[i] == '\n')
		{
			k++;
			i++;
		}
		dic_str[j] = (char *)malloc(sizeof(char) * k);
		j++;
	}
	dic_str[j] = (char *)malloc(sizeof(char) * 10);
	// つづいて１次元のメモリを文字数分確保（行部分）
	// 改行が2つ以上続く場合は例外処理してスキップ
	// 終端用に余分にメモリを確保
	return (dic_str);
}

char	**ft_dicstrs(char *buffer)
{
	int i;
	int j;
	int k;
	char **dic_str;

	// 別関数でメモリを確保
	dic_str = ft_prepare_mem(buffer);

	// 改行までの文字列をdic_str[j][i]に格納。
	// 各配列、改行を入れずに'\0'に入れ替えるのに注意
	// 以下、bufferが'\0'になるまで続ける

	i = 0;
	j = 0;
	while (buffer[i] != '\0')
	{
		k = 0;
		while (buffer[i] != '\n')
		{
			dic_str[j][k] = buffer[i];
			i++;
			k++;
		}
		while (buffer[i] == '\n')
			i++;
		dic_str[j][k] = '\0';
		j++;
	}
	dic_str[j][0] = '\0';	// 最後だけwhileの外に抜けてしまうので終端をここで入れる
//	dic_str[j + 1] = "END";
// 文字群配列の最後に'\0'を1文字入れておきたいけど入れられてない（エラー出る）
// *あとで行数を確認する方法どうするか要検討。配列の数とっとく？

	k = ft_dic_error_checker(dic_str, j);
	// エラーチェック
	printf("error check %d\n", k);

	i = 0;
	while (i < j)
	{
		printf("dic str %s\n", dic_str[i]);
		i++;
	}

	// 辞書が正しいかどうかの確認の関数に辞書配列を渡す。
	// return 1 ならOK、0ならエラーとしてNULLポインタを返す
/*	if (!ft_dic_error_checker(dic_str, j))
	{
		free (dic_str);
		return (NULL);
	}
*/
	return (dic_str);
}

char	**ft_dic_reader(char *path)
{
	char	buffer[BUFSIZ]; //辞書のデータを受け取るポインタ
	int		rid; //open関数用
	int		rc; //read関数用

	// open関数・read関数で読み込み

	rid = open(path, O_RDONLY);

	if (rid < 0)
	{
		ft_putstr("Dict Error\n");
		return (NULL);
	}

	// 読み込みエラーの場合は、戻り値でNULLを返す

	rc = read(rid, buffer, BUFSIZ);
	if (rc <= 0)
	{
		ft_putstr("Dict Error\n");
		return (NULL);
	}

	// オープンエラーの場合は戻り値でNULLを返す
	// 辞書ファイルをクローズ
	close (rid);

	// 改行ごとに配列に格納する関数にbufferを渡す。格納した文字列群を戻り値で受け取る
	return (ft_dicstrs(buffer));
}


int		main(int argc, char *argv[])
{
	if (argc > 3 || argc == 1)
	{
		ft_putstr("Error\n");
		return (0);
	}
	if (argc == 2)
		ft_dic_reader("numbers.dict");
	else if (argc == 3)
		ft_dic_reader(argv[1]);
	return (0);
}
