











#ifndef FUNCTION_H
# define FUNCTION_H
# include <unistd.h>
# include <fcntl.h>
# include <stdlib.h>

typedef struct	s_dict
{
	char *key;
	char *moji;
}				t_dic;

char			*file_read(char *str);
int				line_counter(char *str);
int				p_con(char *str);
int				number_counter(char *str);
char			*ft_strncat(char *dest, char *src, unsigned int nb);
int				ft_isspace_colon(char *str);
t_dic			*dic_creator(char *str);
int				ft_strlen(char *str);
void			ft_putstr(char *str);
char			*converter(char *str, t_dic *dictionary);
char			*ft_strcat(char *dest, char *src);

#endif
