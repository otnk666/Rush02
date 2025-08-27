











#ifndef FT_H
# define FT_H

# include <unistd.h>
# include <stdlib.h>
# include <fcntl.h>
# include <stdio.h>

typedef struct	s_dict
{
	char	*key;
	char	*value;
}				t_dict;
# define BUFSIZE 1000

char			*write_error(void);
char			*write_dict_error(void);
char			*ft_strncpy(char *dest, char *src, unsigned int n);
int				ft_strcmp(char *s1, char *s2);
void			ft_putstr(char *str);
int				ft_strlen(char *str);
int				count_line(char *str);
void			delete_space(char *str);
void			delete_empty_line(char *str);
char			*make_str(char *buf, char *filename);
int				ft_format_error(char *str);
int				ft_contents_error(t_dict *dictionary);
t_dict			*make_dict(char *str);
int				print_nbr(t_dict *dict, char *str, int len);
int				print_digit(t_dict *dict, char c, int len);
void			ft_putchar(char c);
int				find_value(t_dict *dict, char *key);
void			translate(t_dict *dict, char *nbr, int len);
void			print_ones(t_dict *dict, char **nbr, int *flag);
void			print_tens(t_dict *dict, char **nbr, int *flag);
void			print_hundreds(t_dict *dict, char **nbr, int *flag);

#endif
