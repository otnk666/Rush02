











#include "util.h"
#include "get_count.h"
#include "ft_free.h"
#include "set.h"
#include "ft_is.h"

char	**get_s_dict(char *source_file, int d_count)
{
	char	**s_dict;
	int		*l_count;

	l_count = get_l_count(source_file, d_count);
	s_dict = (char**)malloc(sizeof(char*) * d_count);
	set_line(source_file, s_dict, l_count, d_count);
	free(l_count);
	return (s_dict);
}

char	*get_key(char *s_dict, int key_count)
{
	char	*key;
	int		i;
	int		j;

	i = 0;
	j = 0;
	key = (char*)malloc(sizeof(char) * (key_count + 1));
	while (s_dict[i] != ':' && s_dict[i] != ' ')
	{
		key[j] = s_dict[i];
		i++;
		j++;
	}
	key[j] = '\0';
	return (key);
}

int		check_space(char *str)
{
	int		i;

	i = 0;
	while (str[i])
	{
		if (is_printa1(str[i]))
			return (0);
		i++;
	}
	return (1);
}

char	*get_value(char *s_dict, int value_count)
{
	char	*value;
	int		flag[2];
	int		counta[2];

	flag[0] = 0;
	flag[1] = 0;
	counta[0] = 0 - 1;
	counta[1] = 0 - 1;
	value = (char*)malloc(sizeof(char) * (value_count + 1));
	while (s_dict[++counta[0]])
	{
		if (flag[0] && s_dict[counta[0]] != ' ')
			flag[1] = 1;
		if (flag[1])
		{
			if (s_dict[counta[0]] == ' ' && !check_space(&s_dict[counta[0]]))
				value[++counta[1]] = s_dict[counta[0]];
			if (s_dict[counta[0]] != ' ')
				value[++counta[1]] = s_dict[counta[0]];
		}
		if (s_dict[counta[0]] == ':')
			flag[0] = 1;
	}
	value[++counta[1]] = '\0';
	return (value);
}

t_dict	*get_dict(char **s_dict, int d_count)
{
	t_dict	*d;
	int		*count[2];
	int		i;

	count[0] = get_key_count(s_dict, d_count);
	count[1] = get_value_count(s_dict, d_count);
	d = (t_dict*)malloc(sizeof(t_dict) * d_count + 1);
	i = 0;
	while (i < d_count)
	{
		d[i].key = (char*)malloc(sizeof(char));
		d[i].value = (char*)malloc(sizeof(char) * count[1][i]);
		set_dict(d, s_dict, count, i);
		i++;
	}
	d[i].key = "\0";
	d[i].value = "\0";
	d[i].digits = 0;
	free_s_dict(s_dict, d_count);
	free(count[0]);
	free(count[1]);
	return (d);
}
