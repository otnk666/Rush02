











#include "common.h"
#include "ft_string.h"
#include <stdlib.h>
#include <stdio.h> //debug
extern int	validation(void);

char *g_p_key;
char *g_p_dict_file;
char s_default_dict_file[] = "./numbers.dict";

extern int	manager_main(char *key);

int			validate_key(char *key)
{
	(void)key;
	//TODO: keyが正の整数か判断し
	//合っていたらTRUE
	//間違っていたらFALSEを返す。
	return (TRUE);
}

int			main(int argc, char *argv[])
{
	if ((argc < 2) && (3 < argc))
	{
		//Bonus: 引数がないとき、標準エントリを読むためreadを使用する。
		return (FALSE);
	}
//パターン１
	argc = 2;//テスト用にデータベタガキ、あとで行ごと消す
 	argv[1] = "42";//テスト用にデータベタがき、あと行ごとで消す
	g_p_dict_file = (argc == 2) ? s_default_dict_file : argv[1];
	g_p_key = (argc == 2) ? argv[1] : argv[2];

	printf("\n\n\nパターン１ 引数１つ\n");
	if (validation() == FALSE)
	{
		printf("validation()== false");
		return (FALSE);
	}
//パターン２
	argc = 3;//テスト用にデータベタガキ、あとで行ごと消す
 	argv[1] = "test.dict";//テスト用にデータベタがき、あとで行ごと消す
 	argv[2] = "88";//テスト用にデータベタがき、あと行ごとで消
	g_p_dict_file = (argc == 2) ? s_default_dict_file : argv[1];
	g_p_key = (argc == 2) ? argv[1] : argv[2];

	printf("\n\n\nパターン2 test.dictを見る 引数１つ\n");
	if (validation() == FALSE)
	{
		printf("validation()== false");
		return (FALSE);
	}

//パターン3
	argc = 1;//テスト用にデータベタガキ、あとで行ごと消す
 	argv[1] = "forbiddon.dict";//テスト用にデータベタがき、あとで行ごと消す
 	argv[2] = "88";//テスト用にデータベタがき、あと行ごとで消
	g_p_dict_file = (argc == 2) ? s_default_dict_file : argv[1];
	g_p_key = (argc == 2) ? argv[1] : argv[2];

	printf("\n\n\nパターン3 存在しない辞書の時エラーを返すを見る 引数0つ\n");
	if (validation() == FALSE)
	{
		printf("validation()== false");
		return (FALSE);
	}
//パターン4
//validate_dict_lineがfalseを返した場合



	return (TRUE);
}
