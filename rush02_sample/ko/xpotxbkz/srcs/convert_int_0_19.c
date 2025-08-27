











#include "../includes/rush02.h"

char	**convert_int_0_19(t_data data, int nb)
{
	char	**ans;
	int		i;

	i = 0;
	if (!(ans = (char **)malloc(sizeof(char *) * 2)))
		return (NULL);
	if (nb == 0)
		ans[0] = NULL;
	else
	{
		while (data.dict[i].key != -1 && data.dict[i].key != nb)
			i++;
		if (data.dict[i].key == nb)
			ans[0] = data.dict[i].comment;
		else
			return (NULL);
	}
	ans[1] = NULL;
	return (ans);
}
