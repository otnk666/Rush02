











#include "ft.h"
#include "rush.h"

void	get_key_and_value(char *res, char *key, char *value)
{
	int	now;
	int	index;

	now = -1;
	while ('0' <= res[++now] && res[now] <= '9')
		key[now] = res[now];
	key[now] = 0;
	while (is_space(res[now]))
		now++;
	if (res[now++] != ':')
		return ;
	while (is_space(res[now]))
		now++;
	index = 0;
	while (is_printable(res[now]))
		value[index++] = res[now++];
	value[index] = 0;
}

void	rearange(char *value, char *tmp)
{
	int	cnt;
	int	index;

	cnt = -1;
	index = 0;
	while (value[++cnt])
	{
		if (is_space(value[cnt]) && is_space(value[cnt + 1]))
			continue ;
		tmp[index++] = value[cnt];
	}
	tmp[index] = 0;
	cnt = -1;
	while (tmp[++cnt])
		value[cnt] = tmp[cnt];
	value[cnt] = 0;
}

int		generate_dict(char *name, int cnt, int err)
{
	char	**res;
	char	key[1000];
	char	tmp[1000];
	char	value[1000];
	t_btree	*node;

	res = get_dict(name);
	cnt = -1;
	err = 0;
	while (res[++cnt])
	{
		key[0] = 0;
		value[0] = 0;
		get_key_and_value(res[cnt], key, value);
		if (!key[0] || !value[0])
			continue ;
		rearange(value, tmp);
		node = make_empty_tree();
		node->digit = ft_strdup(key);
		node->word = ft_strdup(value);
		node->digit_size = ft_strlens(key);
		err += add(node);
	}
	free_arr(res);
	return (err);
}
