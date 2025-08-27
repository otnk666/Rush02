











#ifndef FT_HEADER_H
# define FT_HEADER_H

# define BUF_SIZE 256000
# define UINT unsigned int

# include <stdbool.h>

typedef struct	s_dict {
	char	**key;
	char	**value;
}				t_dict;

int				is_delimiter(char p, char delim);
int				split_string(char *dst[], char *src, char delim);
char			*copy_string(char *s1, const char *s2);
int				line_count(int line_count);
int				check_format(char *str);
int				ft_strlen(char *str);
int				ft_sep(char *line, char sep);
char			*split_key(char *line, int sep_line_num);
char			*split_value(char *line, int sep_line_num);
int				add_list(char **line, int max_line, \
				char sep, char *input_number);
int				read_buffer(char buffer[BUF_SIZE], \
				UINT max_line, char *input_number);
int				read_file(int fd, UINT max_line, char *input_number);
int				open_file(char *sf, UINT max_line, char *input_number);
int				ft_file_line_count(char *s);
int				ft_line_count(char *path);
int				in_string(char c, char *str);
int				is_space(char c);
int				is_plus_minus_sign(char c);
int				is_number(char c);
int				is_empty(char *str);
int				is_format(char **line, UINT max_line);
int				is_printable(char c);
char			*find_dict(t_dict *dict, char *find);
bool			is_error(char *str);
char			*message_join(char *mes, char *str, char *sep);
int				ft_strcmp(char *s1, char *s2);
void			ft_putstr(char *str);
char			*make_num(char *p, int n, int digit);
char			*print_digit(int digit, t_dict *dict, char *mes);
char			*print_100units(char *p, int n, t_dict *dict, char *mes);
char			*print_num2(t_dict *dict, char *input, int digit, char *mes);
int				print_num(t_dict *dict, char *input);
void			ft_free_dictionary(t_dict *dict, UINT max_line);
int				is_check_argc(int argc, char *argv);

#endif
