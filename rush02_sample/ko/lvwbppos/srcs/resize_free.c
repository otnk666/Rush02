











#include <stdlib.h>
#include "ft.h"

char	*resize_str(char *str, int size)
{
	int		cnt;
	char	*res;

	res = (char *)malloc(sizeof(char) * (size + 1));
	cnt = -1;
	while (str[++cnt])
		res[cnt] = str[cnt];
	res[cnt] = 0;
	if (ft_strlens(str) != 0)
		free(str);
	return (res);
}

char	**resize_arr(char **str, int size)
{
	int		cnt;
	char	**res;

	res = (char **)malloc(sizeof(char *) * (size + 1));
	cnt = -1;
	while (str[++cnt])
		res[cnt] = str[cnt];
	res[cnt] = 0;
	cnt = -1;
	while (str[++cnt])
		free(str[cnt]);
	free(str[cnt]);
	free(str);
	return (res);
}

void	free_arr(char **str)
{
	int	cnt;

	cnt = -1;
	while (str[++cnt])
		free(str[cnt]);
	free(str[cnt]);
	free(str);
}
