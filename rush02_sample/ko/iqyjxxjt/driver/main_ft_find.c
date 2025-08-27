











#include "common.h"
#include "ft_string.h"
#include <stdlib.h>
#include <stdio.h> //debug
extern char *find_line();
extern void	output_value(char *record);
extern int	manager_main(char *key);

char *g_p_key;
char *g_p_dict_file;
char s_default_dict_file[] = "./numbers.dict";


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
//パターン１合致する場合
	printf("パターン1合致する場合\n");
	argc = 2;//テスト用にデータベタガキ、あとで行ごと消す
 	argv[1] = "13";//テスト用にデータベタがき、あと行ごとで消す
	g_p_dict_file = (argc == 2) ? s_default_dict_file : argv[1];
	g_p_key = (argc == 2) ? argv[1] : argv[2];

	char *p;

	p = find_line();
	if (p != 0)
	{
		output_value(p);
	}

//パターン2合致しない場合
	printf("\n\nパターン２合致しない場合\n");
	argc = 2;//テスト用にデータベタガキ、あとで行ごと消す
 	argv[1] = "45678";//テスト用にデータベタがき、あと行ごとで消す
	g_p_dict_file = (argc == 2) ? s_default_dict_file : argv[1];
	g_p_key = (argc == 2) ? argv[1] : argv[2];

	p = find_line();
	if (p != 0)
	{
		output_value(p);
		return (TRUE);
	}

	return (TRUE);
}
