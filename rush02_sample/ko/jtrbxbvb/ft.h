











#ifndef FT_H
# define FT_H
# include <fcntl.h>
# include <stdlib.h>
# include <stdlib.h>
# include <unistd.h>
# include <stdio.h>

# define IS_HUN_CHAR(x) index_of("áéíúöó", x) >= 0
# define MUST_FREE 1
# define NO_NEED_FREE 0
# define MUST_EXIST 1
# define MIGHT_NOT_EXIST 0
# define ADD_SPACE 1
# define NO_SPACE 1
# define SEP g_is_hun ? "" : " "

typedef struct	s_dict_entry
{
	char					*key;
	char					*value;
	struct s_dict_entry		*next;
}				t_dict_entry;

int				ft_strlen(char *str);
int				ft_strcmp(char *s1, char *s2);
int				is_num(char c);
int				is_printable(char c);
int				is_empty_line(char *line);
int				is_space(char c);
int				index_of(char *str, char c);
void			strjoin(char *first, char *second, char *sep);
char			*slice(char *str, int s, int e);
char			*remove_trailing_sp(char *key);
char			*remove_leading_sp(char *key);
int				is_valid_positive_number(char *str);
int				is_all_zero(char *str);
void			add_to_g_dict(char *key, char *value);
char			*find_entry(char *key, int should_free, int should_exist);
void			initialize(char *filename);
void			set_g_str(char *str, int num_of_zero);
void			ft_putstr_with_new_line(char *str);
char			*append_zeros(char src, int num_of_zero);

t_dict_entry	*g_dict;
int				g_buffer;
char			*g_str;
int				g_dict_err;
int				g_is_hun;

#endif
