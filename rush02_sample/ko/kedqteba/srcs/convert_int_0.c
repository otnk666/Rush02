











#include "../includes/rush02.h"

char	**convert_int_0(t_data data)
{
	char	**ans;
	int		i;

	i = 0;
	if (!(ans = (char **)malloc(sizeof(char *) * 2)))
		return (NULL);
	while (data.dict[i].key != -1 && data.dict[i].key != 0)
		i++;
	if (data.dict[i].key == 0)
		ans[0] = data.dict[i].comment;
	else
		return (NULL);
	ans[1] = NULL;
	return (ans);
}
