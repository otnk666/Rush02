











#include <unistd.h>
#include "rakaike.h"

int		easy_error(int argc, int size);
int		hard_error(int argc, char**argv, int size);
char	*output(int argc, char **argv, char *dict);

//　SECTION ①　//　エラー処理　//
int		easy_error(int argc,  int size)
{
	//引数が2~3つでない場合のエラー処理
	if (!(argc == 2 || argc == 3))
	{
	write(1, "Error", 5);
	write(1, "\n", 1);
	return (0);
	}
	
	//sizeがundecillionを超えた場合のエラー処理
 	if (size > 36)
 	{
	write(1, "Error", 5);
 	write(1, "\n", 1);
 	return (0);
	}
	return (1);
}
// SECTION ②  // だるいエラー処理↓ //
// 引数が正の整数でない場合のエラー処離 //
int		hard_error(int argc, char **argv, int size)
{
	int i;

	i = 0;
	if (argc == 2)
	{
		//引数が0から始まる場合
		if (size >= 2 && argv[1][0] == '0')
		{
			write(1, "Error", 5);
			write(1, "\n", 1);
			return (0);
		}

		//引数が数字以外の場合
		while(argv[1][i] != '\0')
		{
			if (!(argv[1][i] >= '0' && argv[1][i] <= '9'))
			{
				write(1, "Error", 5);
				write(1, "\n", 1);
				return (0);
			}
			i++;
		}
	}
	if (argc == 3)
	{
		//引数が0から始まる場合
		if (size >= 2 && argv[2][0] == '0')
		{
			write(1, "Error", 5);
			write(1, "\n", 1);
			return (0);
		}

		//引数が数字以外の場合
		while(argv[2][i] != '\0')
		{
			if (!(argv[2][i] >= '0' && argv[2][i] <= '9'))
			{
				write(1, "Error", 5);
				write(1, "\n", 1);
				return (0);
			}
			i++;
		}
	}
	return (1);
}

// SECTION ②  // 引数の出力 //
char	*output(int argc, char **argv, char *dict)
{
	//文字列を格納するためにメモリを確保
	char input_num[500];
	int i;

	i = 0;
	//引数が3つの場合の処理
	if (argc == 2)
	{
		while (argv[1][i] != '\0')
		{	
			//inputに格納
			input_num[i] = argv[1][i];
			i++;
		}
	}

	//引数が2つの場合の処理
	if (argc == 3)
	{
		i = 0;
		//argv[1]をdictに格納
		while(argv[1][i] != '\0')
		{
			dict[i] = argv[1][i];
			i++;
		}
		i = 0;
		//引数の出力
		while (argv[2][i] != '\0')
		{
			//inputに格納
			input_num[i] = argv[2][i];
			i++;
		}
	}
//　Finish　//	
	return (input_num);
}
