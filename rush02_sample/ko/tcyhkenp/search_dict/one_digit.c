











#include <unistd.h>
#include <stdlib.h>
#include <string.h>
#include "rush02.h"
t_dic *build_dict(char *file_name);
char	*ft_strcpy(char *dest, char *src);
void	ft_putstr(char *str);
char	*ft_strcat(char *dest, char *src);
char	*one_digit(int num, char *src, t_dic *mem);
char	*two_digit(int num, char *src, t_dic *mem);
char	*three_digit(int num, char *src, t_dic *mem);
int		to_num(char *num);


// 動作検証main //
int	main(void)
{	
	char *str;
	char *arr = "568";
	int num;
	t_dic *ret;
	ret = build_dict("numbers.dict");
	num = to_num(arr);
	three_digit(num, str, ret);
	ft_putstr(str);
	return (0);
}



// 呼び出すのは three_digit() のみ
// three_digit(354, src, t_dic);
// とすると、全ての組み合わせの三桁までの英語を出します
// 42 や 5 などの桁でも大丈夫です。
// 0 の場合は変更なしで文字列を返します。
//
// two_digit() / one_digit() については単体でも呼べますが
// three_digit() の中で使用するためのものです。

char	*three_digit(int num, char *src, t_dic *mem)
{	
	if(!(num / 100 == 0))
	{
		one_digit(num / 100, src, mem);
		src = ft_strcat(src, " ");
		src = ft_strcat(src, "hundred");	// 桁呼び専用検索関数(100, t_dict);
		src = ft_strcat(src, " ");
	}
	two_digit(num % 100, src, mem);
	return (src);
}

// 10 ~ 19 は特例として単体検索します
char	*two_digit(int num,	char *src, t_dic *mem)
{
	t_dic *fook;

	if(num == 0)
		return (src);
	if(num / 10 == 0)
	{
		one_digit(num % 10, src, mem);
		return (src);
	}
	if(10 <= num && num <= 19)
	{
		fook = search_dict(num, mem);
		src = ft_strcat(src, fook->meaning);  // (src, search_dict(num); 二桁オリジナルを検索 10 ~ 19
		src = ft_strcat(src, " ");
	}
		else
	{
		fook = search_dict(num / 10 * 10, mem);
		src = ft_strcat(src, fook->meaning);		// (src, search_dict(num / 10)); 二桁オリジナルを検索 20,30,40,,,90
		src = ft_strcat(src, " ");
		if(!(num % 10 == 0))
		{
			one_digit(num % 10, src, mem);
			src = ft_strcat(src, " ");
		}
	}
	return (src);
}

// 一桁出力ではスペースを付けません。
// 上位で必要なスペースを適宜付加してください。
char	*one_digit(int num, char *src, t_dic *mem)
{
	t_dic *fook;
	fook = search_dict(num, mem);

	if (num == 0)
		return (src);
	ft_strcat(src, fook->meaning);	// 一桁オリジナルを検索
	return (src);
}









// Utilities //

//ft_strcat
//ft_strcpy
//ft_putstr

char	*ft_strcat(char *dest, char *src)
{
	int i;
	int j;

	i = 0;
	while (dest[i] != '\0')
		i++;
	j = 0;
	while (src[j] != '\0')
	{
		dest[i] = src[j];
		i++;
		j++;
	}
	dest[i] = '\0';
	return (dest);
}

char	*ft_strcpy(char *dest, char *src)
{
	while (*src != '\0')
	{
		*dest = *src;
		dest++;
		src++;
	}
	return (dest);
}

void	ft_putstr(char *str)
{
	while (*str != '\0')
	{
		write(1, str, 1);
		str++;
	}
}

int		to_num(char *num)
{
	//String -> Int  convert.
	int value;

	value = 0;
	value = value + (num[0] - '0') * 100;
	value = value + (num[1] - '0') * 10;
	value = value + (num[2] - '0');
	return (value);
}
