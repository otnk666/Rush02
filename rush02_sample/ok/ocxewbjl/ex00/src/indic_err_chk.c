











#include "ft_rush.h"

int		same_check_str(t_dict *dict, int d_size)
{
	int		i;
	int		j;

	i = 0;
	while (i < d_size)
	{
		j = d_size - 1;
		while (j > i)
		{
			if (!ft_strcmp(dict[i].number, dict[j].number))
			{
				ft_putstr(DICT_ERR_MSG);
				return (1);
			}
			j--;
		}
		i++;
	}
	return (0);
}

int		numcheck(t_dict *dict, char **number, int dlength, int nlength)
{
	int		i;
	int		maxlen;

	i = 0;
	maxlen = 0;
	while (i < dlength)
	{
		if (dict[i].numlen > maxlen)
			maxlen = dict[i].numlen;
		i++;
	}
	i = 0;
	while (i < nlength)
	{
		if (ft_strlen(number[i]) > maxlen)
			return (1);
		i++;
	}
	return (0);
}

int		indic_err_chk(char *filename)
{
	int		file;

	file = open(filename, O_RDONLY);
	if (file < 0)
	{
		ft_putstr(ERR_MSG);
		return (1);
	}
	close(file);
	return (0);
}

int		innum_err_chk(char *str)
{
	int		i;

	i = 0;
	if (str[0] == '\0')
	{
		ft_putstr(ERR_MSG);
		return (1);
	}
	while (str[i])
	{
		if (str[i] < 48 || 57 < str[i])
		{
			ft_putstr(ERR_MSG);
			return (1);
		}
		else if (str[0] == '0' && str[1] != '\0')
		{
			ft_putstr(ERR_MSG);
			return (1);
		}
		i++;
	}
	return (0);
}
