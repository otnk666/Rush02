











#ifndef FT_RUSH_H
# define FT_RUSH_H

# include <unistd.h>
# include <stdlib.h>

void	count_file(char *path, int *len, int *count);
void	ft_putchar(char c);
void	ft_putnbr(int nbr);
void	ft_close(int fd);
void	parse_dict(char *path);
void	remove_dict(int line_len);
void	write_digit(int i);
void	write_digit_ultimate(int k, int line_len, int **res);
void	write_digit_hyper_ultimate(int k, int line_len, char *dest);
void	*ft_putstr(char *str);
int		create_dict(int line_len, int char_len);
int		dict_search(int i, int **res, int line_len);
int		init_dict(char *path);
int		ft_check_arg(int argc, char **argv);
int		ft_open(char *path);
int		ft_read(int fd, char *buf, int size);
int		ft_strlen(char *str);
int		ft_strcmp(char *s1, char *s2);
int		ft_str2int(char *str);
int		ft_strcmp(char *s1, char *s2);
int		ft_str_is_numeric(char *str);
int		*ft_3dgt2arr(int nbr);
int		**ft_str2dgt(char *str);
char	*ft_int_char(int num);
char	*ft_strcat(char *dest, char *src);
char	**ft_deconstr(char *str);

extern char ***g_dict;

#endif
