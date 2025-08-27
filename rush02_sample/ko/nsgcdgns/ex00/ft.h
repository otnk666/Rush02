











#ifndef FT_H
# define FT_H

# include <fcntl.h>
# include <unistd.h>

int		ft_check_input_argc(int argc);
char	*ft_read_dict_def(int filesize);
int		ft_check_dict_size_def(void);
char	*ft_read_dict_argv(char *dict_name, int filesize);
int		ft_check_dict_size_argv(char *dict_name);
char	**split_key_value(char *str);
int		ft_check_input_argv(char *argv);
int		ft_strcmp(char *s1, char *s2);
void	ft_putstr(char *str);
int		output(char **argv, char **arr);

#endif
