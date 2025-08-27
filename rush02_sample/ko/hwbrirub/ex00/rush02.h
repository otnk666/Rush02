











#ifndef RUSH02_H
# define RUSH02_H

# include <fcntl.h>
# include <stdlib.h>
# include <unistd.h>

typedef struct	s_dict
{
	char	*num;
	char	*words;
	char	start;
	int		digits;
}				t_dict;

void			new_search(char *argv, t_dict *dictionary);
int				search(char *argv, t_dict *dictionary);
void			print_string(char *num);
int				ft_strcmp(char *s1, char *s2);
int				is_number(char *argv);
void			search_beggins(char *argv, t_dict *dictionary);
void			search_based_on_digits(char c, int d, t_dict *dictionary);
void			split_array_search(char *argv, t_dict *dict, int len, char *ln);
void			search_many_digits(char *argv, t_dict *dictionary, int len);
void			search_three_digits(char *argv, t_dict *dictionary);
void			search_two_digits(char *argv, t_dict *dictionary);
int				search(char *argv, t_dict *dictionary);
void			new_search(char *argv, t_dict *dictionary);
int				array_len(char *arr);
char			*remove_newline_colon(char *dict_without_space);
char			*remove_space_newline(char *dict_array);
char			*make_dict_array(char *argv);
int				count_term(char *arr);
void			custom_dictionary(t_dict *dictionary);
struct s_dict	*array_to_struct(int count, char *dict_only_word);
struct s_dict	*make_dictionary(char *argv);
int				check_dictionary(t_dict *dictionary);
int				count_zero(char *str);

#endif
