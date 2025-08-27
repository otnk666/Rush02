











#ifndef FT_H
# define FT_H
# include <unistd.h>
# include <stdlib.h>
# include <fcntl.h>

char	**get_dict(char *name);
char	*resize_str(char *str, int size);
char	**resize_arr(char **str, int size);
void	free_arr(char **str);
int		is_space(char c);
int		is_printable(char c);
int		ft_strlens(char *str);
int		ft_arraylen(char **str);
char	*ft_strdup(char *src);
int		generate_dict(char *name, int cnt, int err);
char	*cat_resize(char *s1, char *s2);
char	*conv_2digits(char *num_str);
char	*conv_3digits(char *num_str);
char	*conv_thousands(int thousands);
void	ft_putstr(char *str);
char	*conv_string(char *output, char *raw_str);
void	convert_digits_to_string(char *num_str);
char	*ft_strndup(char *src, int size);
int		ft_strlen(char *num_str);
int		ft_strcmp(char *s1, char *s2);
char	*ft_strcat(char *dest, char *src);
void	*ft_strcpy(char *dest, char *src);
char	*skip_whitespaces(char *str);
char	is_number(char c);
int		ft_atoi(char *str);

#endif
