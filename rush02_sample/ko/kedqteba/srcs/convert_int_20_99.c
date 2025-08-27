











#include "../includes/rush02.h"

char	**convert_int_20_99(t_data data, int nb)
{
	char	**ans;
	int		i;
	int		tens;
	int		ones;

	i = 0;
	tens = (nb / 10) * 10;
	ones = nb % 10;
	if (!(ans = (char **)malloc(sizeof(char *) * 3)))
		return (NULL);
	while (data.dict[i].key != -1)
	{
		if (data.dict[i].key == tens)
			ans[0] = data.dict[i].comment;
		if (data.dict[i].key == ones)
			ans[1] = data.dict[i].comment;
		i++;
	}
	if (ones == 0)
		ans[1] = NULL;
	ans[2] = NULL;
	return (ans);
}
