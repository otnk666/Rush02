











#include "includes/ft_rush02.h"

int			g_keta;

t_ans	*num_one(t_ans *ans, char checknum, int stage, t_dict *dict[])
{
	char	*value;
	char	*to_find;

	to_find = find_initialize(2);
	to_find[0] = checknum;
	value = search_value(dict, to_find);
	ans[stage].num = value;
	free(to_find);
	return (ans);
}

t_ans	*num_zeronull(t_ans *ans, char checknum, int stage, t_dict *dict[])
{
	char	*value;
	char	*to_find;

	to_find = find_initialize(2);
	to_find[0] = checknum;
	value = search_value(dict, to_find);
	if (checknum == ZERO_CHAR)
		ans[stage].num = NULL;
	else
		ans[stage].num = value;
	free(to_find);
	return (ans);
}

t_ans	*num_ten(t_ans *ans, char *search_word, int n, t_dict *dict[])
{
	char	*value;
	char	*to_find;

	to_find = find_initialize(3);
	to_find[0] = search_word[SECOND_DIGIT(g_keta, n)];
	to_find[1] = search_word[FIRST_DIGIT(g_keta, n)];
	value = search_value(dict, to_find);
	ans[SECOND_DIGIT(g_keta, n)].num = value;
	ans[FIRST_DIGIT(g_keta, n)].num = NULL;
	free(to_find);
	return (ans);
}

t_ans	*num_twenty(t_ans *ans, char checknum, int stage, t_dict *dict[])
{
	char	*value;
	char	*to_find;

	to_find = find_initialize(3);
	to_find[0] = checknum;
	to_find[1] = ZERO_CHAR;
	value = search_value(dict, to_find);
	ans[stage].num = value;
	free(to_find);
	return (ans);
}
