











#ifndef RUSH02_H
# define RUSH02_H

# define DICT_FILE "numbers.dict"
# define ERROR_MSG "Error\n"
# define DICT_ERROR_MSG "Dict Error\n"
# define ERROR write(1, ERROR_MSG, 6)
# define DICT_ERROR write(1, DICT_ERROR_MSG, 11)
# define SUCCESS 0
# define TRUE 1
# define FALSE 0

void	ft_putchar(char c);
char	**ft_split(char *str, char *charset);
char	*ft_strncpy(char *dest, char *src, int start, int end);
void	ft_trio(char *trio, char *value[]);
void	ft_1nbs(char *trio, char *value[]);
void	ft_2nbs(char *trio, char *value[]);
void	ft_3nbs(char *trio, char *value[]);
void	digit(int c, char *value[]);
int		commanumber(char *str);
void	translate(char *argv, char **num_dict, char **digit_dict);
char	*check_input(int argc, char *argv1, char *argv2);
char	*check_format(char *str);
char	*read_dict(char *filename);
void	make_dict(char **dict, char *str, int dict_type);

#endif
