











#ifndef FT_RUSH_H
# define FT_RUSH_H

# include <stdlib.h>
# include <unistd.h>
# include <fcntl.h>

typedef struct	s_dict
{
	char	*number;
	char	*data;
	int		numlen;
	int		datalen;
}				t_dict;

int				str_checker(char c, int mode);
int				dict_len(char *dictname);

int				innum_err_chk(char *str);
int				indic_err_chk(char *filename);
int				numcheck(t_dict *dict, char **number, int dlength, int nlength);
int				same_check_str(t_dict *dict, int d_size);

char			*ft_itoa(char *str, int nb, int digit);
int				ft_atoi(char *str);

void			ft_putchar(char c);
void			ft_putstr(char *str);

int				ft_strlen(char *str);
int				ft_strcmp(char *s1, char *s2);
char			*ft_strncpy(char *dest, char *src, unsigned int n);
char			*ft_strdup(char *src);

void			dict_data_input(t_dict *dict, char *filename, int length);
void			d_split(char **senetence, int length, char **num, char **data);

void			search_d(t_dict *dict, char **num, int dict_len, int num_len);
char			**input_dup(char *num, int *length);

# define DICT_ERR_MSG 	"Dict Error\n"
# define ERR_MSG 		"Error\n"
# define DEF_DICT 		"numbers.dict"

#endif
