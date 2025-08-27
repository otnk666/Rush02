











#include "ft_set_num.h"

char	*ft_set_num(char *num, char *src)
{
	int		i;
	int		j;

	i = 0;
	i += ft_skip_space(&src[i]);
	j = 0;
	if (src[i] == '+')
		i++;
	while (src[i])
	{
		if (src[i] >= '0' && src[i] <= '9')
		{
			num[j] = src[i];
			j++;
		}
		else
			break ;
		i++;
	}
	num[j] = '\0';
	return (num);
}
