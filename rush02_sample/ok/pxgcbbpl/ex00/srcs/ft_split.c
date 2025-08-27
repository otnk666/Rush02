











#include "hminowa.h"

int		str_check(char *str)
{
	int		j;
	char	*charset;

	charset = CHARSET;
	j = 0;
	while (j < CHARSET_LEN)
	{
		if (*str == charset[j])
		{
			*str = 0;
			return (1);
		}
		j++;
	}
	return (0);
}

void	set_struct(t_dict *chars, int count, int length, char *str_cpy)
{
	if (count == 0)
	{
		chars->key = (char*)malloc(sizeof(char) * (length + 1));
		chars->key = str_cpy;
	}
	else
	{
		chars->value = (char*)malloc(sizeof(char) * (length + 1));
		chars->value = str_cpy;
	}
	chars->next = (t_dict*)malloc(sizeof(t_dict));
}

void	search_str(t_dict *chars, char *str_cpy, int count, int str_length)
{
	int		length;
	char	*tmp;

	length = 0;
	if (str_length < 0)
		return ;
	tmp = str_cpy;
	while (*tmp)
	{
		length++;
		tmp++;
		str_length--;
	}
	if (length > 0)
	{
		set_struct(chars, count, length, str_cpy);
		count++;
	}
	if (str_length > 0)
		search_str(chars, tmp + 1, count, str_length - 1);
}

void	str_update(char *str_cpy, int len_i, char *j)
{
	int str_count;

	str_count = str_check(str_cpy) ? 0 : 1;
	while (--len_i)
	{
		if (str_count < 2)
		{
			if (str_check(j) & !(str_check(j + 1)))
				str_count++;
		}
		j++;
	}
}

void	ft_split(char *str, t_dict *next)
{
	char	*str_cpy;
	char	*j;
	int		len_i;

	if (*(str + 1) == '\n')
		ft_split(str + 1, next);
	str_cpy = ft_strdup(str);
	j = str_cpy;
	len_i = ft_strlen(str_cpy);
	if (len_i > 0)
	{
		str_update(str_cpy, len_i, j);
		search_str(next, str_cpy, 0, len_i);
	}
	else if (*str == '\n')
		ft_split(str + len_i + 1, next);
	if (*j && len_i > 0)
		ft_split(str + len_i + 1, next->next);
	return ;
}
