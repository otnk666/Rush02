











#ifndef DICTIONARY_H
# define DICTIONARY_H

# include <stdlib.h>
# include <fcntl.h>
# include <unistd.h>

typedef struct	s_dic
{
	char	*key;
	char	*value;
}				t_dic;

# define BUF_SIZE 4096

t_dic			*get_dic(char *dicname);
int				ft_isspace(char c);
int				show_dic(t_dic *dic);
void			set_keyval(char *str, t_dic *dic, int row);
int				check_str(char *str);
int				check_dic(char *buf);
int				get_chmax(char *buf);

#endif
