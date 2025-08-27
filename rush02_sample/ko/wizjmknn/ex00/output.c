











#include <unistd.h>

extern	char	***g_dict;

void		trans(char *str, int length);

int			ft_strlen(char *str)
{
	int i;

	i = 0;
	while (str[i])
		i++;
	return (i);
}

void		write_val(int index)
{
	int			i;
	static int	flag = 0;

	if (flag == 1)
		write(1, &" ", 1);
	else
		flag = 1;
	i = 0;
	while (g_dict[index][1][i])
		i++;
	write(1, g_dict[index][1], i);
}

int			start_with_c(char *str, int length, int index)
{
	int i;

	i = 0;
	while (str[i] == g_dict[index][0][i] && i < length)
		i++;
	if (i == length)
	{
		if (length > 2)
			write_val(1);
		write_val(index);
		return (-1);
	}
	return (i);
}

void		update_candidate(int candidate[3], int tmp, int tmp_l_diff, int tmp_match)
{
	if (tmp == 0 || tmp_l_diff < candidate[1]
		|| (tmp_l_diff == candidate[1] && tmp_match > candidate[2]))
	{
		candidate[0] = tmp;
		candidate[1] = tmp_l_diff;
		candidate[2] = tmp_match;
	}
}

int			zero_check(char *str, int length)
{
	int i;

	i = 0;
	while(i < length)
	{
		if (str[i] != '0')
			return (1);
	}
	return (0);
}

int			search_candidate(char *str, int length)
{
	int i;
	int candidate[3];//index, length-len(g_dict[i][0], match
	int tmp_l_diff;
	int tmp_match;

	i = 0;
	while (i < 41)
	{
		tmp_l_diff = length - ft_strlen(g_dict[i][0]);
		if (tmp_l_diff < 0)
		{
			i++;
			continue ;
		}
		tmp_match = start_with_c(str, length, i);
		if (tmp_match == -1)
		{
			return (-1);
		}
		update_candidate(candidate, i, tmp_l_diff, tmp_match);
		i++;
	}
	return (candidate[0]);
}

void		call_next(char *str, int length, int near_key)
{
	int next;
	int next_length;

	next = length - ft_strlen(g_dict[near_key][0]) + 1;
	next_length = ft_strlen(g_dict[near_key][0]) - 1;
	while (str[next] == '0')
	{
		next++;
		next_length--;
	}
	if (str[next])
		trans(&str[next], next_length);
}

void		trans(char *str, int length)
{
	int near_key;

	near_key = search_candidate(str, length);
	if (near_key == -1)
		return ;
	if (zero_check(str, length - ft_strlen(g_dict[near_key][0]) + 1) && length > 2)
		trans(str, length - ft_strlen(g_dict[near_key][0]) + 1);
	write_val(near_key);
	call_next(str, length, near_key);
}
/*
int main(void)
{
	initialize();
	char str[] = "10000";
	printf("%d", search_candidate(str, 5));
}


int main(int argc, char *argv[])
{
	int i;

	if(argc == 1 || argc > 2)
	{
		write();
	}

	if (argc == 2)
	{
		while (argv[1][i])
			i++;
		initialize();
		trans(argv[argc - 1], i);
		write(1, &"\n", 1);
	}
}

*/
