











#include <unistd.h>
#include <stdlib.h>
#include <ft_lib.h>
#include <stdio.h>
#include <fcntl.h>

void				dict_sort_process(t_dict *dict, int start, int end,
						int (*func)(t_dict_entry*, t_dict_entry*))
{
	int				index;
	int				jndex;
	t_boolean		swapped;
	t_dict_entry	*entries;

	entries = dict->entries;
	index = start;
	while (index < end)
	{
		jndex = start;
		swapped = false;
		while (jndex < end - index)
		{
			if ((*func)(&entries[jndex], &entries[jndex + 1]))
			{
				dict_swap(&entries[jndex], &entries[jndex + 1]);
				swapped = true;
			}
			jndex++;
		}
		index++;
		if (!swapped)
			break ;
	}
}

void				dict_sort(t_dict *dict)
{
	int		index;
	int		index_of_zero;

	dict_change_flag(dict);
	dict_sort_process(dict, 0, dict->size - 1, &dict_sort_place);
	index = 0;
	index_of_zero = ERROR;
	while (index < dict->size)
	{
		if (dict->entries[index].value == 0)
		{
			index_of_zero = index;
			break ;
		}
		index++;
	}
	if (index_of_zero == ERROR)
		return ;
	dict_sort_process(dict, index_of_zero, dict->size - 1, &dict_sort_value);
	dict_sort_process(dict, 0, index_of_zero, &dict_sort_value);
}

int					dict_sort_place(t_dict_entry *a, t_dict_entry *b)
{
	return (a->place > b->place);
}

int					dict_sort_value(t_dict_entry *a, t_dict_entry *b)
{
	return (a->value > b->value);
}
