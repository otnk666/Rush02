











#include <stdlib.h>
#include <unistd.h>

typedef struct	s_dictionary{
	char		*num_str; //引数の桁数
   	char    	*num_eng; //引数の桁番
   	int	    	dig_unit;
}				t_dictionary;

void	ft_putstr(char *str)
{
	while (*str != 0)
	{
		write(1, str, 1);
		str++;
	}
}

void	ft_num_printer(t_dictionary *dic, char **num_unit, int arg_dig_unit)
{
	int 	i;
	
	// 最初の配列の文字数を確認→if文で分岐
	// 2桁の場合は100の桁の処理を飛ばす	
	i = 0;
	while (num_unit[arg_dig_unit][0] != '0' && dic[i].num_str[0] != '\0')
	{
		// 100の桁の数字を確認
		// 数字に対応する構造体の番号を確認（構造体の配列を走査）
		if ((dic[i].num_str[0] == num_unit[arg_dig_unit][0]) && (!(dic[i].num_str[1])))
		{
			// ヒットした構造体から文字列をft_put_strに渡す（後ろにスペースつける）
			ft_putstr(dic[i].num_eng);
		}
		i++;
	}
	if (!(dic[i].num_str[0]))
		write(1, "DictError\n", 10); 
	i = 0;
	while (dic[i].num_str)
	{
		if (dic[i].num_str[0] == '1' && dic[i].num_str[1] == '0' && !(dic[i].num_str[2]))
			ft_putstr(dic[i].num_eng);
		i++;
	}
	// 10の桁の数字を確認
	// 合わせて1の桁の数字も確認
	i = 0;
	if (num_unit[arg_dig_unit][1] == '1')
	{
		while (dic[i].num_str[0] != '\0')
		{
			if (dic[i].num_str[0] == num_unit[arg_dig_unit][1] && dic[i].num_str[1] == num_unit[arg_dig_unit][2])
				ft_putstr(dic[i].num_eng);
			i++;
		}
		if (!(dic[i].num_str[0]))
			write(1, "DictError\n", 10); 
	}
	else if (num_unit[arg_dig_unit][1] > 1) 
	{
		// なければ、2桁目＋1桁目ゼロで揃っているものを出力
		// 上で一桁目を処理していない場合のみ、一桁目を走査
		// 対応する文字列を出力
		while (dic[i].num_str[0] != '\0')
		{
			if (dic[i].num_str[0] == num_unit[arg_dig_unit][1] && dic[i].num_str[1] == '\0')
				ft_putstr(dic[i].num_eng);
			i++;
		}
		if (!(dic[i].num_str[0]))
			write(1, "DictError\n", 10);
		i = 0;
		while (dic[i].num_str[0] != '\0')
		{
			if (dic[i].num_str[0] == num_unit[arg_dig_unit][1] && dic[i].num_str[1] == '\0')
				ft_putstr(dic[i].num_eng);
			i++;
		}
		if (!(dic[i].num_str[0]))
			write(1, "DictError\n", 10);
	}
	i = 0;
	// 桁番を確認して、対応する桁の文字列を出力
	if (arg_dig_unit > 0)
	{
		while (dic[i].dig_unit != '\0')
		{
			if(arg_dig_unit == dic[i].dig_unit)
				ft_putstr(dic[i].num_eng);
			i++;
		}
	}
	if (!(dic[i].num_str[0]))
		write(1, "DictError\n", 10);
	// arg_dig_unitをデクリメントして再帰処理
	if (arg_dig_unit > 0)
	{
		ft_num_printer(dic, num_unit, arg_dig_unit -1);
	}
	// 解決できなかった場合のエラー処理を入れる ("DictError\n)
}

int	main(void)
{
	char			*num_unit[] = { "713" };
	int				arg_dig_unit = 0;
	t_dictionary	*dic;

	dic = (t_dictionary*)malloc(sizeof(t_dictionary) * 10);
	dic[0].num_str = (char*)malloc(sizeof(char) * 1);
	dic[1].num_str = (char*)malloc(sizeof(char) * 1);
	dic[2].num_str = (char*)malloc(sizeof(char) * 1);
	dic[3].num_str = (char*)malloc(sizeof(char) * 1);
	dic[4].num_str = (char*)malloc(sizeof(char) * 1);
	dic[5].num_str = (char*)malloc(sizeof(char) * 1);
	dic[6].num_str = (char*)malloc(sizeof(char) * 1);
	dic[7].num_str = (char*)malloc(sizeof(char) * 1);
	dic[8].num_str = (char*)malloc(sizeof(char) * 1);
	dic[9].num_str = (char*)malloc(sizeof(char) * 1);
	
	dic[0].num_str = "0";
	dic[1].num_str = "1";
	dic[2].num_str = "2";
	dic[3].num_str = "3";
	dic[4].num_str = "4";
	dic[5].num_str = "5";
	dic[6].num_str = "6";
	dic[7].num_str = "7";
	dic[8].num_str = "8";
	dic[9].num_str = "9";
	// dic dic[10].num_str = "10;

	dic[0].num_eng = (char*)malloc(sizeof(char) * 5);
	dic[1].num_eng = (char*)malloc(sizeof(char) * 4);
	dic[2].num_eng = (char*)malloc(sizeof(char) * 3);
	dic[3].num_eng = (char*)malloc(sizeof(char) * 6);
	dic[4].num_eng = (char*)malloc(sizeof(char) * 5);
	dic[5].num_eng = (char*)malloc(sizeof(char) * 5);
	dic[6].num_eng = (char*)malloc(sizeof(char) * 4);
	dic[7].num_eng = (char*)malloc(sizeof(char) * 6);
	dic[8].num_eng = (char*)malloc(sizeof(char) * 6);
	dic[9].num_eng = (char*)malloc(sizeof(char) * 5);

	dic[0].num_eng = "zero";
	dic[1].num_eng = "one";
	dic[2].num_eng = "two";
	dic[3].num_eng = "three";
	dic[4].num_eng = "four";
	dic[5].num_eng = "five";
	dic[6].num_eng = "six";
	dic[7].num_eng = "seven";
	dic[8].num_eng = "eight";
	dic[9].num_eng = "nine";
	// dic[10].num_eng = "ten;
	
	dic[0].dig_unit = *(int*)malloc(sizeof(int) * 1);
	dic[1].dig_unit = *(int*)malloc(sizeof(int) * 1);
	dic[2].dig_unit = *(int*)malloc(sizeof(int) * 1);
	dic[3].dig_unit = *(int*)malloc(sizeof(int) * 1);
	dic[4].dig_unit = *(int*)malloc(sizeof(int) * 1);
	dic[5].dig_unit = *(int*)malloc(sizeof(int) * 1);
	dic[6].dig_unit = *(int*)malloc(sizeof(int) * 1);
	dic[7].dig_unit = *(int*)malloc(sizeof(int) * 1);
	dic[8].dig_unit = *(int*)malloc(sizeof(int) * 1);
	dic[9].dig_unit = *(int*)malloc(sizeof(int) * 1);
	
	dic[0].dig_unit = 0;	
	dic[1].dig_unit = 0;	
	dic[2].dig_unit = 0;	
	dic[3].dig_unit = 0;	
	dic[4].dig_unit = 0;	
	dic[5].dig_unit = 0;	
	dic[6].dig_unit = 0;	
	dic[7].dig_unit = 0;	
	dic[8].dig_unit = 0;	
	dic[9].dig_unit = 0;	
	//dic dic[10].dig_unit = 0;	

	ft_num_printer(dic, num_unit, arg_dig_unit);
	return (0);
}
