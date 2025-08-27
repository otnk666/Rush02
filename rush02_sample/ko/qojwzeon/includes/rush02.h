











#ifndef RUSH02_H
# define RUSH02_H

# include <unistd.h>
# include <stdlib.h>

# define DICT_ERR = -2;
# define OTH_ERR = -1;

typedef struct	s_dict
{
	int			key;
	int			power;
	char		*comment;
}				t_dict;

typedef struct	s_data
{
	t_dict		*dict;
	int			*subject;
	int			arr_size;
	int			dict_size;
	int			error;
}				t_data;

void			ft_putchar(char c);
void			ft_putstr(char *str);
int				ft_strlen(char *str);
int				int_nbr(char *str, int d);
int				ft_str_is_numeric(char *str);
int				str_to_arr(int **arr, char *str, int n);
int				int_nbr(char *str, int d);
int				ft_strlen(char *str);
int				ft_str_is_numeric(char *str);
int				read_file_all(char *path, char **buff);
t_data			input(char *dict_path, char *str_subject);
int				convert(t_data data);
char			**convert_int_0(t_data data);
char			**convert_int_0_19(t_data data, int nb);
char			**convert_int_20_99(t_data data, int nb);
char			**convert_int_0_99(t_data data, int nb);
char			**convert_int_100_999(t_data data, int nb);
char			**convert_int_0_999(t_data data, int nb);
int				lenwords(char **words);
void			ft_putwords(char **words, int powerm);
int				output_int_0_999(t_data data, int nb, int powerm);
int				output_power(t_data data, int powerm);
int				output_int_power(t_data data, int nb, int power);
int				convert(t_data data);
int				undermax(t_data data);
int				store_dict(t_data *data, char *dict_path);
int				store_dict_sub(t_data *data, char **entries);
char			**split(char *str, char delimitor);
int				count_strs(char **strs);
int				store_key(t_dict *dict, char *str);
int				store_comment(t_dict *dict, char *str);
int				rush02(char *dict_path, char *subject);
char			*skip_char(char *str, char c);
void			error(int err);
int				output_int_power_0(t_data data, int power);
void			replace_char(char *str, char from, char to);
int				count_char(char *str, char c);
void			replace_char(char *str, char from, char to);
char			*skip_char(char *str, char c);
int				ft_str_is_unprintable(char *str);

#endif
