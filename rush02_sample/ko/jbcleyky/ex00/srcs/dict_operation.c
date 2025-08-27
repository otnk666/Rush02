











#include <unistd.h>
#include <stdlib.h>
#include "dict_operation.h"
#include "file_operation.h"
#include "ft_std.h"

t_dict	*init_dict(void)
{
	t_dict	*head;

	head = (t_dict *)malloc(sizeof(t_dict));
	head->next = NULL;
	return (head);
}

t_dict	*assign_dict(t_dict *head, char **entry)
{
	t_dict *dict_entry;

	dict_entry = (t_dict *)malloc(sizeof(t_dict));
	ft_strcpy(dict_entry->key, entry[0]);
	ft_strcpy(dict_entry->value, entry[1]);
	dict_entry->next = head;
	head = dict_entry;
	return (head);
}

t_dict	*get_item(t_dict *head, char *find_key)
{
	t_dict *item;

	item = head;
	while (item->next != NULL)
	{
		if (ft_strcmp(item->key, find_key) == 0)
			return (item);
		item = item->next;
	}
	return (NULL);
}

t_dict	**get_values(t_dict *head, char **keys)
{
	int		size;
	int		i;
	t_dict	**ret;

	size = ft_arraylen(keys);
	ret = (t_dict **)malloc(sizeof(t_dict *) * size + 1);
	i = 0;
	while (keys[i] != NULL)
	{
		ret[i] = get_item(head, keys[i]);
		if (ret[i] == NULL)
		{
			free(ret);
			return (NULL);
		}
		i++;
	}
	ret[i] = NULL;
	return (ret);
}

void	free_dict(t_dict *element)
{
	t_dict *node;
	t_dict *next;

	node = element;
	while (node != NULL)
	{
		next = node->next;
		free(node);
		node = next;
	}
}
