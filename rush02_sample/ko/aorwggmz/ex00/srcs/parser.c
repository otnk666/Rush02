











#include "util.h"
#include "parser_ex.h"
#include "ft_str_dict_search.h"

#include <stdlib.h>

char	*find_dict2(char *dict, char *to_find)
{
	char	*p;
	char	*result;
	int		i;

	if (to_find[0] == '\0')
		return (error_dict());
	p = ft_str_dict_search(dict, to_find);
	if (p == 0)
		return (error_dict());
	p = get_str_start(p);
	i = get_str_count(p);
	result = malloc(i);
	ft_strlcpy(result, p, i);
	return (result);
}

int		count_dict2(char *dict, char *to_find)
{
	char	c[2];
	int		i;
	int		count;
	char	*p;

	i = 0;
	count = 0;
	c[1] = '\0';
	while (to_find[i] != '\0')
	{
		if (to_find[i] != ' ')
		{
			c[0] = to_find[i];
			p = find_dict2(dict, c);
			if (p == 0)
				return (0);
			count += ft_strlen(p);
			free(p);
		}
		i++;
	}
	return (count);
}

int		copy2(char *dict, char to_find, char *result)
{
	char	c[2];
	int		l;
	char	*p;

	c[1] = '\0';
	if (to_find != ' ')
	{
		c[0] = to_find;
		p = find_dict2(dict, c);
		if (p == 0)
			return (0);
		l = ft_strlen(p);
		ft_strlcpy(result, p, l);
		free(p);
		return (l);
	}
	else
	{
		c[0] = ' ';
		ft_strlcpy(result, c, 2);
		return (1);
	}
}

char	*find_dict(char *dict, char *to_find)
{
	char	*result;
	int		i;
	int		count;

	count = count_dict2(dict, to_find);
	if (count == 0)
		return (error_dict());
	result = malloc(count + 1);
	count = 0;
	i = 0;
	while (to_find[i] != '\0')
	{
		count += copy2(dict, to_find[i], &result[count]);
		i++;
	}
	result[count] = '\0';
	return (result);
}
