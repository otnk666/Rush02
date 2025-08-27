











#include "includes/ft_rush02.h"

int			g_keta;

char	*find_initialize(int cnt)
{
	int		i;
	char	*tmp;
	char	*to_find;

	to_find = (char *)malloc(cnt);
	if (to_find == NULL)
		return (NULL);
	tmp = to_find;
	i = 0;
	while (i < cnt)
	{
		*tmp = '\0';
		tmp++;
		i++;
	}
	return (to_find);
}

t_ans	*rank_g_keta(t_ans *ans, int n, int stage, t_dict *dict[])
{
	char	*value;
	int		i;
	char	*to_find;

	to_find = find_initialize(3 * (n + 1) + 1);
	if (n > 0)
	{
		to_find[0] = ONE_CHAR;
		i = 0;
		while (i < n * 3)
		{
			to_find[i + 1] = ZERO_CHAR;
			i++;
		}
		value = search_value(dict, to_find);
		ans[stage].rank = value;
	}
	if (n == 0)
		ans[FIRST_DIGIT(g_keta, n)].rank = NULL;
	free(to_find);
	return (ans);
}

t_ans	*rank_hundred(t_ans *ans, char checknum, int stage, t_dict *dict[])
{
	char	*value;
	char	*to_find;

	to_find = find_initialize(4);
	to_find[0] = ONE_CHAR;
	to_find[1] = ZERO_CHAR;
	to_find[2] = ZERO_CHAR;
	value = search_value(dict, to_find);
	if (checknum == ZERO_CHAR)
		ans[stage].rank = NULL;
	else
		ans[stage].rank = value;
	return (ans);
}
