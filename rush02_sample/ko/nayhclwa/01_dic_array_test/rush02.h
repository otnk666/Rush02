











#ifndef RUSH02_H
# define RUSH02_H

typedef struct s_dictionary
{
	char 	*num_str;
	char	*num_eng;
	int		dig_unit;
}				t_dictionary;

//char				**ft_dic_reader(char *path);
void				ft_putstr(char *str);
void				ft_num_output(struct s_dictionary *dic, char num);
struct s_dictionary	*ft_dic_stocker(char **dic_str);
int					ft_num_checker(char *arg_num);

#endif
