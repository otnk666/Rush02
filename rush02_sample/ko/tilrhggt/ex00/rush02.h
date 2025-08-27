











#ifndef RUSH02_H
# define RUSH02_H

# include <fcntl.h>
# include <unistd.h>
# include <stdlib.h>

typedef struct	s_dict
{
	char		*num;
	char		*comment;
	int			digit;
}				t_dict;

int				string_check(char *str);
void			dict_free(char *dict_array, t_dict *dictionary);
void			end_func(char *dict_array, t_dict *dictionary);
int				count_array(char *array);
char			*make_argv_array(char *argv);
char			*rm_space(char *dict_array);
void			change_to_null(char *dict_only);
int				count_colon(char *dict_array);
struct s_dict	*make_dict(int colon, char *dict_only_word);
void			search(char *to_find, t_dict *dictionary);
void			three_digit(char *str, t_dict *dictionary, int digit);
void			div_nbr(char *num, t_dict *dictionary);
int				check_zero(char *num, t_dict *dict);
int				check_error(int argc, char *num, t_dict *dict);

#endif
