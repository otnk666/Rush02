











#include "../includes/rush02.h"

char	**convert_int_100_999(t_data data, int nb)
{
	char	**ans;
	int		i;
	int		huns;
	int		tenones;

	i = 0;
	huns = (nb / 100);
	tenones = nb % 100;
	if (!(ans = (char **)malloc(sizeof(char *) * 5)))
		return (NULL);
	while (data.dict[i].key != -1)
	{
		if (data.dict[i].key == huns)
			ans[0] = data.dict[i].comment;
		if (data.dict[i].key == 100)
			ans[1] = data.dict[i].comment;
		i++;
	}
	ans[2] = convert_int_0_99(data, tenones)[0];
	ans[3] = convert_int_0_99(data, tenones)[1];
	ans[4] = NULL;
	return (ans);
}
