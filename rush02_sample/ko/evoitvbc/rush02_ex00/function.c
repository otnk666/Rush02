#include "rush02.h"

int		ft_recursive_power(int nb, int power)
{
	if (power == 0)
		return (1);
	if (power < 0)
		return (0);
	if (power == 1)
		return (nb);
	nb *= ft_recursive_power(nb, power - 1);
	return (nb);
}

//文字列の長さを取得
int		ft_strlen(char *str)
{
	int				len;

	len = 0;
	while (*str++ != '\0')
	{
		len++;
	}
	return (len);
}

//数値の桁数を取得
int         nb_len(int nb)
{
    int count;

    count = 0;
    while(nb > 0)
    {
        nb /= 10;
        count++;
    }
    return (count);
}
