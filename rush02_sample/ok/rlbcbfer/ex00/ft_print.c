











#include "ft_print.h"
#include "ft_io.h"

int		print_digit(t_dict *dict, char c, int len)
{
	int		i;
	int		flag;
	char	*ret;

	flag = 0;
	ret = (char *)malloc((len + 1) * sizeof(char));
	if (ret == NULL)
		return (-1);
	ret[0] = c;
	i = 1;
	while (i < len)
		ret[i++] = '0';
	ret[len] = '\0';
	if (find_value(dict, ret) == -1)
		flag = -1;
	free(ret);
	return (flag);
}

int		print_nbr(t_dict *dict, char *str, int len)
{
	char c;

	c = str[len];
	str[len] = '\0';
	if (find_value(dict, str) == -1)
		return (-1);
	str[len] = c;
	return (0);
}
