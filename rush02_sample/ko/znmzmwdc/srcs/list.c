











#include "rush02.h"

int		calculate(t_dict *list, char *sn)
{
	if (list == NULL)
		;
	if (sn == NULL)
		;
	return (0);
}

int		display_list(t_dict *list, char *sn)
{
	while (list != NULL)
	{
		if (compare_string(sn, list->num) == 0)
		{
			printf("%s\n", list->str);
		}
		list = list->next;
	}
	calculate(list, sn);
	return (0);
}

t_dict	*add_list(t_dict *list, char *key, char *value, int max_let)
{
	t_dict			*item;
	t_dict			*top;

	top = list;
	item = (t_dict *)malloc(sizeof(t_dict));
	item->num = (char *)malloc(sizeof(char) * max_let);
	item->str = (char *)malloc(sizeof(char) * max_let);
	copy_string(item->num, key);
	copy_string(item->str, value);
	item->next = NULL;
	if (list == NULL)
	{
		list = item;
		return (list);
	}
	while (list->next != NULL)
	{
		list = list->next;
	}
	list->next = item;
	return (top);
}
