











#ifndef DICT_OPERATION_H
# define DICT_OPERATION_H

struct					s_dict
{
	char				key[40];
	char				value[512];
	struct s_dict		*next;
};

typedef struct s_dict	t_dict;

t_dict					*init_dict();
t_dict					*assign_dict(t_dict *head, char **entry);
t_dict					*get_item(t_dict *head, char *find_key);
t_dict					**get_values(t_dict *head, char **keys);
void					free_dict(t_dict *head);

#endif
