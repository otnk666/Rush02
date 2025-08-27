











#include "includes/ft_rush02.h"

int			g_keta;

t_ans	*ans_initialize(t_ans *arr, int cnt)
{
	int		i;

	i = 0;
	while (i <= cnt)
	{
		arr[i].num = NULL;
		arr[i].rank = NULL;
		arr[i].flg = 0;
		i++;
	}
	return (arr);
}

t_ans	*make_2digitnum(t_ans *ans, char *search_word, int n, t_dict *dict[])
{
	int	stage2;
	int stage1;

	stage2 = SECOND_DIGIT(g_keta, n);
	stage1 = FIRST_DIGIT(g_keta, n);
	if (search_word[stage2] == ZERO_CHAR)
	{
		num_zeronull(ans, search_word[stage2], stage2, dict);
		num_zeronull(ans, search_word[stage1], stage1, dict);
	}
	else if (search_word[stage2] == ONE_CHAR)
	{
		num_ten(ans, search_word, n, dict);
	}
	else
	{
		num_twenty(ans, search_word[stage2], stage2, dict);
		num_zeronull(ans, search_word[stage1], stage1, dict);
	}
	return (ans);
}

/*
**	ansを作る関数
**	引数から探索に渡す、渡して戻ってきたものを構造体に格納
**	zero と、undeci以上については、要検討
** 後ろから3つずつ取り、100の位を2に、10の位を1に、1の位を0に入れる
*/

t_ans	*makehundredans(char *search_word, t_ans *ans, t_dict *dict[], int n)
{
	char checknum1;
	char checknum2;
	char checknum3;

	checknum3 = search_word[THIRD_DIGIT(g_keta, n)];
	checknum2 = search_word[SECOND_DIGIT(g_keta, n)];
	checknum1 = search_word[FIRST_DIGIT(g_keta, n)];
	num_zeronull(ans, checknum3, THIRD_DIGIT(g_keta, n), dict);
	rank_hundred(ans, checknum3, THIRD_DIGIT(g_keta, n), dict);
	make_2digitnum(ans, search_word, n, dict);
	if (checknum3 == ZERO_CHAR && checknum2 == ZERO_CHAR &&
	checknum1 == ZERO_CHAR)
		ans[FIRST_DIGIT(g_keta, n)].rank = NULL;
	else
		rank_g_keta(ans, n, FIRST_DIGIT(g_keta, n), dict);
	ans[SECOND_DIGIT(g_keta, n)].rank = NULL;
	return (ans);
}

t_ans	*makeans(int n, char *search_word, t_ans *ans, t_dict *dict[])
{
	char	checknum;

	while (n <= (g_keta - 1) / 3)
	{
		if (g_keta == (3 * n) + 1)
		{
			checknum = search_word[FIRST_DIGIT(g_keta, n)];
			num_one(ans, checknum, FIRST_DIGIT(g_keta, n), dict);
			rank_g_keta(ans, n, FIRST_DIGIT(g_keta, n), dict);
		}
		else if (g_keta == (3 * n) + 2)
		{
			make_2digitnum(ans, search_word, n, dict);
			rank_g_keta(ans, n, FIRST_DIGIT(g_keta, n), dict);
			ans[SECOND_DIGIT(g_keta, n)].rank = NULL;
		}
		else
		{
			makehundredans(search_word, ans, dict, n);
		}
		n++;
	}
	return (ans);
}

/*
** 引数異常の場合の処理は別のとこでやってる想定
** 引数も取得してそのまま渡される想定
** 3hundred deci まではOK(36+3g_keta) 37以降はthousand - deciまで　→再帰でやる？
** g_keta <=39 OK  40<g_keta -> g_keta=g_keta-36,n=1
*/

t_ans	*call_makeans(char *search_word, t_dict *dict[])
{
	t_ans	*ans;

	g_keta = ft_strlen(search_word);
	ans = (t_ans *)malloc((sizeof(t_ans)) * (g_keta + 1));
	if (ans == NULL)
		return (0);
	ans = ans_initialize(ans, g_keta);
	if (g_keta > 39 && g_keta <= 39 + 36)
	{
		g_keta = g_keta - 36;
		makeans(1, search_word, ans, dict);
		g_keta = g_keta + 36;
		makeans(0, search_word, ans, dict);
	}
	if (g_keta <= 39)
		makeans(0, search_word, ans, dict);
	ans[g_keta].flg = 1;
	return (ans);
}
