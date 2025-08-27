











#include "main.h"

int		get_d_count(char *source_file)
{
	int		count;
	int		file;
	char	buffer;

	count = 0;
	file = open(source_file, O_RDONLY);
	while (read(file, &buffer, 1))
	{
		if (buffer == '\n')
			count++;
	}
	close(file);
	return (count);
}

int		*get_l_count(char *source_file, int d_count)
{
	int		*count;
	int		file;
	char	buffer;
	int		i;

	count = (int*)malloc(sizeof(int) * d_count);
	file = open(source_file, O_RDONLY);
	i = 0;
	while (i < d_count)
	{
		count[i] = 0;
		while (read(file, &buffer, 1))
		{
			if (buffer == '\n')
				break ;
			count[i]++;
		}
		i++;
	}
	close(file);
	return (count);
}

int		*get_key_count(char **s_dict, int d_count)
{
	int		*count;
	int		i;
	int		j;

	count = (int*)malloc(sizeof(int) * d_count);
	i = 0;
	while (i < d_count)
	{
		j = 0;
		count[i] = 0;
		while (s_dict[i][j])
		{
			if (s_dict[i][j] == ':' || s_dict[i][j] == ' ')
				break ;
			count[i]++;
			j++;
		}
		i++;
	}
	return (count);
}

int		*get_value_count(char **s_dict, int d_count)
{
	int		*v_count;
	int		flag[2];
	int		counta[2];

	v_count = (int*)malloc(sizeof(int) * d_count);
	counta[0] = 0 - 1;
	while (++counta[0] < d_count)
	{
		counta[1] = 0 - 1;
		v_count[counta[0]] = 0;
		flag[0] = 0;
		flag[1] = 0;
		while (s_dict[counta[0]][++counta[1]])
		{
			if (flag[0] && s_dict[counta[0]][counta[1]] != ' ')
				flag[1] = 1;
			if (s_dict[counta[0]][counta[1]] == '\n')
				break ;
			if (flag[1])
				v_count[counta[0]]++;
			if (s_dict[counta[0]][counta[1]] == ':')
				flag[0] = 1;
		}
	}
	return (v_count);
}
