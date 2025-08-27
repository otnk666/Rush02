











#ifndef FT_DICT_H
# define FT_DICT_H

typedef struct	s_dict
{
	char *key;
	char *value;
}				t_dict;

int				count_line(char *str);
t_dict			*make_dict(char *str);
int				ft_dict_error(t_dict *dict);
int				find_value(t_dict *dict, char *key);

#endif
