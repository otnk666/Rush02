











#include "ft.h"
#include <stdlib.h>

t_dict_entry	*create_entry(char *key, char *value)
{
	t_dict_entry	*e;

	e = malloc(sizeof(t_dict_entry));
	if (e)
	{
		e->key = key;
		e->value = value;
		e->next = NULL;
	}
	return (e);
}

void			add_to_g_dict(char *key, char *value)
{
	t_dict_entry	*e;

	if (g_dict)
	{
		e = create_entry(key, value);
		e->next = g_dict;
		g_dict = e;
	}
	else
		g_dict = create_entry(key, value);
}

char			*find_entry(char *key, int should_free, int should_exist)
{
	char			*str;
	t_dict_entry	*tmp;

	tmp = g_dict;
	while (tmp != NULL)
	{
		if (ft_strcmp(tmp->key, key) == 0)
		{
			if (should_free)
				free(key);
			return (tmp->value);
		}
		tmp = tmp->next;
	}
	if (should_free)
		free(key);
	if (should_exist)
		g_dict_err = 1;
	return (0);
}
