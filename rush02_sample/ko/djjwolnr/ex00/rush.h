











#ifndef RUSH_H
# define RUSH_H

# include <fcntl.h>
# include <unistd.h>
# include <stdlib.h>

typedef	struct	s_dic
{
	char		*id;
	int			digit;
	char		*words;
}				t_dic;

int				ft_strlen(char *str);
int				count_line(char *filename);
char			*ft_strcpy(char *dest, char *src);
char			*ft_strdup(char *src);
int				ft_strcmp(char *s1, char *s2);
int				ft_strncmp(char *s1, char *s2, unsigned int n);
int				ft_atoi(char *str);
char			*ft_cat(char *dest, char *src);
char			*ft_strncpy(char *dest, char *src, unsigned int n);
int				ft_str_is_numeric(char *str);
void			ft_putstr(char *str);
char			*ft_words(char	*str);
char			*ft_atonbc(char *str);
int				id_comp(char *str);
void			ft_swap(t_dic *a, t_dic *b);
void			ft_sort_int_tab(t_dic *tab, int size);
t_dic			*init_dic(char	*filename);
char			*convert(t_dic *pd, char *to_find, int len);
char			*convert_l(t_dic *pd, char *find, int len);
char			*convert_s(t_dic *pd, char *find);
int				ft_strcmp_strict(char *s1, char *s2);
char			**ik_a(char **initial_key);
char			**ik_b(char **initial_key);
void			main2(char *numchar, char *dicfile);
int				ft_dc(char *str, t_dic *pd);
t_dic			*input_val(t_dic *pd, char *str, int *j);
t_dic			*insert_val(int fd, int *j, char *filename, int *i);
char			*ft_delspace(char *str);

#endif
