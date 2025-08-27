











#include "rush02.h"

void	ft_strcpy(char *dest, char *src)
{
	int n;

	n = 0;
	while (src[n])
	{
		dest[n] = src[n];
		n++;
	}
	dest[n] = '\0';
}

void	set_num(int *number, char *str, int count)
{
	int flag;
	int pos;

	flag = 1;
	if ((count % 3) != 0)
		flag = 0;
	pos = 1;
	while (number[pos] != '\0')
	{
		if (number[pos] != 0)
			flag = 0;
	}
	if (flag)
	{
		ft_strcpy(g_list3[(count / 3) - 1], str);
	}
}

void	set_number(int *number, char *str, int first_pos, int last_pos)
{
	int count;
	int num;

	count = last_pos - first_pos + 1;
	if (count == 1)
		ft_strcpy(g_list1[number[0]], str);
	else if (count == 2)
	{
		num = number[0] * 10 + number[1];
		if (10 <= num && num <= 19)
		{
			ft_strcpy(g_list1[num], str);
		}
		else if ((num % 10) == 0)
		{
			ft_strcpy(g_list2[(num / 10) - 2], str);
		}
	}
	else if (count == 3 && number[0] == 1 && number[1] == 0 && number[2] == 0)
		ft_strcpy(g_handred, str);
	else
		set_num(number, str, count + 2);
}

void	search_index(char *new_line)
{
	int		first_pos;
	int		last_pos;
	int		*int_list;
	char	*str_list;

	find_str_pos(new_line, &first_pos, &last_pos);
	str_list = make_word_list(new_line, first_pos, last_pos);
	find_int_pos(new_line, &first_pos, &last_pos);
	if (first_pos == -1 || last_pos == -1)
	{
		write(1, "Dict Error\n", 11);
		exit(0);
	}
	int_list = make_int_list(new_line, first_pos, last_pos);
	set_number(int_list, str_list, first_pos, last_pos);
	free(str_list);
	free(int_list);
}

void	open_file(char *filename)
{
	char	*temp;
	int		i;
	int		j;
	int		z;
	char	*new_line;

	i = 0;
	j = 0;
	temp = store_temp(filename);
	while (i < calc_new_line(filename))
	{
		new_line = (char *)malloc(sizeof(char *) * (calc_row(&temp[j]) + 1));
		z = 0;
		while (temp[j] != '\n')
			new_line[z++] = temp[j++];
		new_line[z] = '\0';
		if (calc_row(&temp[j - 1]) != 0)
			search_index(new_line);
		free(new_line);
		j++;
		i++;
	}
	free(temp);
}
