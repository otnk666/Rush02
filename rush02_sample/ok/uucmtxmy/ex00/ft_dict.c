











#include "ft_dict.h"
#include "ft_file.h"
#include "ft_string.h"
#include "ft_format.h"
#include "ft_io.h"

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

int		ft_dict_error(t_dict *dict)
{
	int i;
	int j;

	i = 0;
	if (dict == NULL)
	{
		write_dict_error();
		return (1);
	}
	while (dict[i].key != NULL)
	{
		j = i + 1;
		while (dict[j].key != NULL)
		{
			if (ft_strcmp(dict[i].key, dict[j].key) == 0)
			{
				free(dict);
				write_dict_error();
				return (1);
			}
			++j;
		}
		++i;
	}
	return (0);
}

t_dict	*make_dict(char *str)
{
	int		i;
	int		size;
	t_dict	*ret;

	size = count_line(str);
	ret = (t_dict *)malloc((size + 1) * sizeof(t_dict));
	if (ret == NULL)
		return (NULL);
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
	return (ret);
}

int		find_value(t_dict *dict, char *key)
{
	int i;

	i = 0;
	while (dict[i].key != NULL)
	{
		if (ft_strcmp(dict[i].key, key) == 0)
		{
			ft_putstr(dict[i].value);
			return (0);
		}
		++i;
	}
	return (-1);
}
