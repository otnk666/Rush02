











#include "rush.h"

t_dic	*input_val(t_dic *pd, char *str, int *j)
{
	pd[*j].id = ft_atonbc(str);
	pd[*j].digit = ft_strlen(pd[*j].id);
	pd[*j].words = ft_strdup(ft_words(str));
	return (pd);
}

t_dic	*insert_val(int fd, int *j, char *filename, int *i)
{
	char	c;
	char	*str;
	t_dic	*pd;

	str = (char *)malloc(sizeof(char) * 100);
	pd = (t_dic *)malloc(sizeof(t_dic) * count_line(filename));
	while (read(fd, &c, 1))
	{
		if (c != '\n')
			str[(*i)++] = c;
		else if (c == '\n')
		{
			str[*i] = '\0';
			if (id_comp(ft_atonbc(str)) == 0 && ft_dc(ft_atonbc(str), pd) == 0)
			{
				input_val(pd, str, j);
				(*j)++;
			}
			else if (ft_dc(ft_atonbc(str), pd) == 1)
				return (0);
			while (*i)
				str[(*i)--] = '\0';
		}
	}
	return (pd);
}

t_dic	*init_dic(char *filename)
{
	t_dic	*pd;
	int		fd;
	int		i;
	int		j;

	j = 0;
	fd = open(filename, O_RDONLY);
	i = 0;
	pd = insert_val(fd, &j, filename, &i);
	if (!pd)
	{
		ft_putstr("Dict Error");
		return (0);
	}
	if (j == 41)
	{
		ft_sort_int_tab(pd, 41);
	}
	else
	{
		ft_putstr("Dict Error");
		return (0);
	}
	return (pd);
}
