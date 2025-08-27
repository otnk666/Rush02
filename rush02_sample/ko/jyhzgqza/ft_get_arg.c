











#include <stdio.h>
#include <stdlib.h>

/*
*	Get size of memory based on value of argv.
*/
int		get_memory_size(char *argv)
{
	char result[] = fopen(argv[1],"r");
	int arg_key;

	if (result[0] != NULL)
	{	
		malloc(sizeof(argv[2]));
		return (sizeof(argv[2]) + 1);
	}
	else if ('0' <= argv[1] && '9' >= argv[1])
	{
		malloc(sizeof(argv[1]));
		return (sizeof(argv[1]) + 1);
	}
	else
	{
		return (0);
	}
}

char	main(int argc, char *argv[])
{
	int argv_size;
	
	argv_size = get_memory_size(argv);
	
	char num[2][argv_size];

	if (argc == 2)
	{
		// 自作の辞書ファイルを読み込む
		// 引数の値チェック	
		// 問題なければ値を辞書ファイルから探索
		// numにコードと値を出力
	}
	else if (argc == 3)
	{
		// 渡された辞書ファイルを読み込む
		// 辞書の形式チェック
		// 辞書内、値前後のスペース削除
		// 引数の値チェック
		// 問題なければ値を辞書ファイルから探索
		// numにコードと値を出力
	}
	else
	{
		// 上記どこかでエラーがあった場合、numにエラーコードを出力
		/* num[0][X] = 1 : 値エラー 
		*  num[0][X] = 2 : 辞書エラー、解釈エラー
		*/
	}
	// メモリ解放
	return (num);
}
