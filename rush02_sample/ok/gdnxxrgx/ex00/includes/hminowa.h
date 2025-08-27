











#ifndef HMINOWA_H
# define HMINOWA_H

# include <stdlib.h>
# include <unistd.h>
# include <sys/types.h>
# include <sys/stat.h>
# include <fcntl.h>
# include <stdio.h>
# define DICT_DIR "dicts/dict_en"
# define CHARSET " \t\v\f\r:\0"
# define CHARSET_LEN 7

typedef struct			s_dict
{
	char			*key;
	char			*value;
	struct s_dict	*next;
}						t_dict;

void					ft_split(char *str, struct s_dict *next);
int						read_file_all(char *path, char **buff);
char					*ft_strdup(char *src);
int						ft_strlen(char *str);
int						ft_strcmp(char *s1, char *s2);
void					ft_putnbr(char *nbr);
void					ft_putstr(char *str);
char					*catchar(char a, char b, char c);
void					address(int i);
int						put_error(int i);

extern struct s_dict	*g_dict;
extern struct s_dict	*p_dict;

#endif
