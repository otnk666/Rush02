











#include <unistd.h>
#include <stdlib.h>
#include <ft_lib.h>
#include <stdio.h>
#include <fcntl.h>

t_dict				dict_load(char *path)
{
	int				size;
	t_dict_entry	*entries;
	t_dict			dict;

	dict = (t_dict){path, false, 0, 0};
	size = dict_count_line(path);
	if (size == ERROR)
		return (dict);
	if (!(entries = malloc((size + 1) * sizeof(t_dict_entry))))
		return (dict);
	dict.size = size;
	dict.entries = entries;
	dict.valid = dict_load_line(path, size, &dict);
	if (dict.valid)
		dict_sort(&dict);
	return (dict);
}

void				dict_swap(t_dict_entry *a, t_dict_entry *b)
{
	t_dict_entry	c;

	c = *a;
	*a = *b;
	*b = c;
}

void				dict_change_flag(t_dict *dict)
{
	int				index;
	t_dict_entry	*entry;
	t_boolean		place;

	index = 0;
	while (index < dict->size)
	{
		entry = &dict->entries[index];
		place = false;
		if (entry->value <= 20)
			place = true;
		if (entry->value > 20 || entry->value < 100)
			if (entry->value % 10 == 0)
				place = true;
		entry->place = place;
		index++;
	}
}
