











#include "rush02.h"

int		*make_int_list(char *new_line, int first_pos, int last_pos)
{
	int *list;
	int i;
	int j;

	list = (int *)malloc(sizeof(int *) * (last_pos - first_pos + 2));
	i = first_pos;
	j = 0;
	while (i <= last_pos)
	{
		list[j] = new_line[i] - '0';
		i++;
		j++;
	}
	list[j] = '\0';
	return (list);
}

char	*make_word_list(char *new_line, int first_pos, int last_pos)
{
	char	*list;
	int		i;
	int		j;

	list = (char *)malloc(sizeof(char *) * (last_pos - first_pos + 2));
	i = first_pos;
	j = 0;
	while (i <= last_pos)
	{
		list[j++] = new_line[i];
		i++;
	}
	list[j] = '\0';
	return (list);
}
