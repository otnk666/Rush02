











#ifndef FT_RUSH_H
# define FT_RUSH_H

# define DICT_FILE_NAME "numbers.dict"
# define OUTPUT_ERR "Error\n"
# define OUTPUT_DICT_ERR "Dict Error\n"
# define BUF_SIZE 1024

# include <unistd.h>
# include <stdlib.h>
# include <stdio.h>
# include <fcntl.h>

typedef	struct	s_dict
{
	char		*number;
	char		*print_str;
}				t_dict;

int				ft_strlen(char *str);
int				ft_strcmp(char *s1, char *s2);
char			*ft_strdup(char *src);
char			*ft_strcat(char *dest, char *src);
char			*ft_strncpy(char *dest, char *src, unsigned int n);
char			*ft_strncat(char *dest, char *src, unsigned int nb);
void			ft_putstr(char *str);
int				is_arg_error(int argc, char *argv[]);
int				is_line_error(char *str);
int				is_digit(char str);
int				is_space(char str);
int				is_sep(char c, char *charset);
int				count_word(char *str, char *charset);
int				word_length(char *str, char *charset);
char			**ft_split(char *str, char *charset);
char			**read_line(char *path);
char			*get_number(char *number, char *read_line);
int				find_print_str_int(char *read_line);
char			*get_print_str(char *print_str, char *read_line);
void			init_str(char *str, int size);
char			*rtrim(char *str);
char			*find_number(char *number, t_dict *dict);
int				add_adjust_number(char *numstr, t_dict *dict, char *strs);
int				is_hundred_number(char *numstr);
int				add_hundred_number(char num, t_dict *dict, char *strs);
int				add_ten_number(char *nums, t_dict *dict, char *strs);
char			*find_number(char *number, t_dict *dict);
void			delete_zero(t_dict *dict);
t_dict			*get_dict(char *path);

#endif
