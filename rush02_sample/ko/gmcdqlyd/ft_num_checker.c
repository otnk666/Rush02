











#include "rush02.h"

int	ft_num_checker(char *arg_num)
{
	// 引数として受けたものが数字として正しいかどうかをチェック
	// 問題なければreturn 1を、数字ではない場合はreturn 0を返す
	int i;

	i = 0;
	while (arg_num[i] != '\0')
	{
		if ('0' <= arg_num[i] && arg_num[i] <= '9')
			i++;
		else
			return (0);
	}
	return (1);
}
