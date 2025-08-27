











#ifndef FT_H
# define FT_H
# include <unistd.h>
# include <fcntl.h>
# include <stdlib.h>
# define DICT ("numbers.dict")
# define IN 1
# define OUT 0
# define SUCCESS 1
# define FAIL 0

typedef	struct	s_dict
{
	char		*ones[11];
	char		*twos[12];
	char		*tens[11];
	char		*pows[14];
}				t_dict;

typedef struct	s_split
{
	char		*key;
	char		*value;
	int			flag;
}				t_split;

int				take_dict(t_dict *dict, char *file);
void			ft_free_array(char ***p);
void			ft_free_t_array(t_split **p);
void			ft_free_dict1(t_dict *p, int flag);
void			ft_putstr(char *str);
int				ft_str_is_num(char *str);
int				ft_strlen(char *str);
int				ft_strslen(char *strs[]);
char			*ft_strdup(char *src, int size);
int				ft_is_last_word(char *num);
int				print_num(char *num, t_dict dict);
char			**ft_split(char *str, char *charset, long int count);
int				ft_strcmp(char *s1, char *s2);
int				ft_row_split(char ***split, t_split **split_dict);
int				ft_split_to_dict(t_dict *dict, t_split **split_dict);
int				ft_is_space(char c);

#endif
