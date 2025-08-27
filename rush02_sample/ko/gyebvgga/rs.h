











#ifndef RS_H
# define RS_H
# include <stdlib.h>
# include <unistd.h>
# include <fcntl.h>

typedef	struct	s_dict
{
	char	*key;
	char	*value;
	int		length;
}				t_dict;

char			*ft_strdup(char *src);
char			*ft_get_tens_number(char *c);
char			*ft_search_bykey(int size, char *str, t_dict **pool);
char			*ft_search_bydigit(int digit, t_dict **pool);
int				coron_checker(char c);
int				ft_strlen(char *str);
int				ft_strncmp(char *s1, char *s2, unsigned int n);
int				ft_put_hands_num(int size, char *str, t_dict **pool);
int				ft_put_hands_num2(int size, char *str, t_dict **pool);
t_dict			*ft_split(char *one_entry);
t_dict			**get_dict(char *filename);
void			ft_putchar(char c);
void			ft_putstr(char *str);
void			ft_put_all_numbers(char *str, t_dict **pool);
void			ft_put_all_numbers2(char *str, t_dict **pool);
char			**readfile(const char buff[1024]);
t_dict			**get_dict(char *filename);

#endif
