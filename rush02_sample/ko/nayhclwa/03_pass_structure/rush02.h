











#ifndef RUSH02_H
# define RUSH02_H

typedef struct s_dictionary
{
	char 	*num_str;
	char	*num_eng;
	int		dig_unit;
}				t_dictionary;

char				**ft_dic_reader(char *path);
void				ft_putstr(char *str);
void				ft_num_output(t_dictionary *dic, char num);
t_dictionary		*ft_dic_stocker(char **dic_str);
int					ft_num_checker(char *arg_num);
int					ft_dic_error_checker(char **dic_str, int arry_end);
t_dictionary		*ft_dic_stocker_body(t_dictionary *dic, char **dic_str, int dic_line);

#endif
