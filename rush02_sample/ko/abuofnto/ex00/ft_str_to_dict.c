











#include "ft.h"

int		count_line(char *str)
{
	int flag;
	int ret;

	ret = 0;
	flag = 0;
	while (*str != '\0')
	{
		if (*str == '\n')
			flag = 0;
		else if (flag == 0)
		{
			++ret;
			flag = 1;
		}
		++str;
	}
	return (ret);
}

void	exclude_extra_space(char *str, t_dict *ret)
{
	int i;

	i = 0;
	while (*str != '\0')
	{
		ret[i].key = str;
		while (*str != ':')
			++str;
		*str = '\0';
		ret[i++].value = ++str;
		while (*str != '\n')
			++str;
		*str++ = '\0';
	}
	ret[i].key = NULL;
}

t_dict	*make_dict(char *str)
{
	int		size;
	t_dict	*ret;

	if (!ft_format_error(str))
		return (NULL);
	size = count_line(str);
	ret = (t_dict *)malloc((size + 1) * sizeof(t_dict));
	delete_empty_line(str);
	delete_space(str);
	exclude_extra_space(str, ret);
	if (!ft_contents_error(ret))
		return (NULL);
	return (ret);
}
