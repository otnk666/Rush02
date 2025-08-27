











#include "rush.h"

char	*convert_s(t_dic *pd, char *find)
{
	int i;

	if ((ft_atoi(find) < 20) && ft_atoi(find) != 0)
	{
		i = 0;
		while (ft_strcmp(pd[i].id, find) != 0)
			i++;
		return (ft_strdup(pd[i].words));
	}
	else if (ft_atoi(find) >= 20)
	{
		i = 0;
		while (((ft_strncmp(pd[i].id, find, 1)) != 0) || pd[i].digit != 2)
			i++;
		return (ft_cat(ft_strdup(pd[i].words), convert_s(pd, ++find)));
	}
	return ("");
}

char	*convert_l(t_dic *pd, char *find, int len)
{
	int		i;
	char	*res;

	res = (char *)malloc(100);
	res[0] = '\0';
	i = 40;
	while (pd[i].digit > len)
		i--;
	ft_cat(res, convert(pd, find, (len - pd[i].digit + 1)));
	find += len - pd[i].digit + 1;
	ft_cat(res, pd[i].words);
	ft_cat(res, convert(pd, find, 0));
	return (res);
}

char	*convert(t_dic *pd, char *to_find, int len)
{
	int		l;
	char	*res;
	char	*find;

	res = (char *)malloc(100);
	res[0] = '\0';
	if (len == 0)
		l = ft_strlen(to_find);
	else
		l = len;
	while (*to_find == '0')
	{
		l--;
		to_find++;
	}
	find = (char *)malloc(sizeof(char) * (l + 1));
	if (!find)
		return (NULL);
	ft_strncpy(find, to_find, l);
	if (l < 3)
		return (convert_s(pd, find));
	return (convert_l(pd, find, l));
}
