











#include "util.h"
#include "get_count.h"
#include "get.h"
#include "string2.h"

void	set_line(char *source_file, char **s_dict, int *l_count, int d_count)
{
	int		file;
	char	buffer;
	int		i;
	int		j;

	file = open(source_file, O_RDONLY);
	i = 0 - 1;
	while (++i < d_count)
	{
		j = 0;
		s_dict[i] = (char*)malloc(sizeof(char) * (l_count[i] + 1));
		while (read(file, &buffer, 1))
		{
			if (buffer == '\n')
				break ;
			s_dict[i][j++] = buffer;
		}
		s_dict[i][j] = '\0';
	}
	close(file);
}

int		check_key(char *str)
{
	int		i;

	i = 1;
	while (str[i])
	{
		if (str[i] != '0')
			return (0);
		i++;
	}
	return (1);
}

int		set_dict(t_dict *d, char **s_dict, int *count[2], int i)
{
	if (ft_atoi(get_key(s_dict[i], count[0][i])) < 20
		&& ft_strlen(get_key(s_dict[i], count[0][i])) < 3)
	{
		d[i].key = get_key(s_dict[i], count[0][i]);
		d[i].value = get_value(s_dict[i], count[1][i]);
		if (ft_atoi(get_key(s_dict[i], count[0][i])) < 10)
			d[i].digits = 1;
		else
			d[i].digits = 2;
		return (1);
	}
	if (!check_key(get_key(s_dict[i], count[0][i])))
		d[i].key = get_key(s_dict[i], count[0][i]);
	else
		d[i].key = f_letter(get_key(s_dict[i], count[0][i]));
	d[i].value = get_value(s_dict[i], count[1][i]);
	d[i].digits = ft_strlen(get_key(s_dict[i], count[0][i]));
	return (1);
}
