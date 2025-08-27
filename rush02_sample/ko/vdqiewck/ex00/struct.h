











#ifndef STRUCT_H
# define STRUCT_H

# define DICT_ERROR "Dict Error\n"
# define ERROE "Error\n"
# include <stdio.h>
# include <stdlib.h>
# include <unistd.h>

typedef struct	s_dic
{
	char	*no;
	char	*comment;
}				t_dic;
int				find_key_index(char *str, t_dic *dic);
void			insert_value(char *n, char *k, char *m, char *array);
void			show_number(int index, char *n, t_dic *dic);
void			show_hundreds(int index, char *n, t_dic *dic);
void			set_enty(char *enty, char *k, char *m);
void			ft_if_k_2(int index, char *m, t_dic *dic);
void			show_teen(char *k, char *m, char *enty, t_dic *dic);
void			change_hundreds(char *array, t_dic *dic);
char			*go_to_next(char *input_dic);
int				ft_input(t_dic *ret_dic, char *input_dic, int row_num);
int				is_dict_error(t_dic *r, int row_num);
void			free_error(char *save_for_free, t_dic *save_dic);
t_dic			*ft_change_struct(int num, char **argv);
void			ft_putstr(char *str);
int				ft_next_is_newline(char *str);
int				only_number(char *str);
int				only_printable(char *str);
int				is_duplicate(char *n1, char *n2, char *v1, char *v2);

int				ct_lines(char *argv);
char			**num_malloc(int lines);
void			fill_x(char **digit, int lines);
char			**digit_into_array(char *argv, char **digit, int i);
char			**num_sp3(char *argv);
void			diet(char **argv, t_dic *dic_new, t_dic *dic_def, char **catch);
int				find_key_index(char *str, t_dic *dic);
void			change_hundreds(char *array, t_dic *dic);
int				ft_strlen(char *str);
int				ft_strcmp(char *s1, char *s2);
char			*ft_strcat(char *dest, char *src);
t_dic			*ft_change_struct(int argc, char **argv);
int				read_for_string(char **array, int argc, char **argv);
void			change_digits(char **array, t_dic *dic);
int				excep_for_dicer(int argc, char **argv, int max_digit);
int				excep_for_er(int argc, char **argv);
void			search_convert(t_dic **dic_def, t_dic **dic_new);
void			dict_error(void);
void			error(void);
int				argc_2(char **argv);
char			*make_big_number(int row);
int				get_future(int num, char **array);

#endif
