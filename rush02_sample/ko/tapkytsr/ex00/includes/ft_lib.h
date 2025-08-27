











#ifndef FT_LIB_H
# define FT_LIB_H

# define ERROR -1

typedef enum {
	false = 0,
	true = 1
}	t_boolean;

typedef enum {
	no_error,
	error_arg,
	error_nbr,
	error_conv,
	error_dict
}	t_check;

typedef enum
{
	parsing_ok,
	empty_line,
	failed,
	reached_eof
}	t_parse_check;

typedef struct	s_dict_entry
{
	unsigned long	value;
	char			*str;
	t_boolean		place;
}				t_dict_entry;

typedef struct	s_dict
{
	char			*path;
	int				size;
	t_boolean		valid;
	t_dict_entry	*entries;
}				t_dict;

char			*ft_strjoin(int size, char **strs, char *sep);
int				ft_strjoin_getlen(char **strings, int size, int sep_length);
int				ft_strlen(char *str);
char			*ft_strndup(char *src, int n);
char			*ft_strcpy(char *dest, char *src);
char			*ft_strncpy(char *dest, char *src, int n);
unsigned long	ft_atoi(char *str);
void			ft_putstr(char *str);
char			*ft_extarr(char *original, char *n_cont,
							unsigned int old_len, unsigned int len);
char			**ft_split_space(char *str);
int				ft_split_space_count(char *str);
t_boolean		judge_number(char c);
t_boolean		judge_whitespace(char c);

t_boolean		ft_convert(t_dict *dict, unsigned long number,
							t_boolean *put_space, t_boolean print);
int				ft_convert_check_dict(t_dict *dict, unsigned long number);
t_parse_check	ft_convert_line(t_dict_entry *entry, char *line,
							unsigned int length);
t_boolean		ft_convert_short(t_dict *dict, unsigned long number,
							t_boolean *put_sp, t_boolean prnt);
t_boolean		ft_convert_value_ten(unsigned long number);
int				dict_count_line(char *path);
t_boolean		dict_load_line(char *path, int size, t_dict *dict);
void			dict_swap(t_dict_entry *a, t_dict_entry *b);
void			dict_change_flag(t_dict *dict);
void			ft_convert_print(t_boolean print,
							t_boolean *put_space, char *str);

t_dict			dict_load(char *path);
void			dict_free(t_dict *dict);
void			dict_read_line(t_dict_entry *entr, int fd,
							t_parse_check *err);
char			*dict_clean_line(char *str);
void			dict_sort(t_dict *dict);
void			dict_sort_process(t_dict *dict, int start, int end,
							int (*func)(t_dict_entry*, t_dict_entry*));
int				dict_sort_place(t_dict_entry *a, t_dict_entry *b);
int				dict_sort_value(t_dict_entry *a, t_dict_entry *b);

#endif
