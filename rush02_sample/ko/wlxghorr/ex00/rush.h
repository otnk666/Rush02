











#ifndef RUSH_H
# define RUSH_H

void	ft_putstr(char *str);
int		input_check(int argc, char **argv);
int		dict_input(int status, dict_all *d, char **argv);
char	*convert(int *status, char **argv, dict_all *d);

#endif
