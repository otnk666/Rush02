











#ifndef RUSH02_H
# define RUSH02_H

# include <stdio.h>
# include <stdlib.h>
# include <string.h>
# include <fcntl.h>
# include <unistd.h>

int		ft_strlen(char *str);
char	*ft_strstr(char *str, char *to_find);
char	*search(char *text, char *to_find);
int		f_open(int argc, char **argv);
char	*f_read(int fp, char *buf);
char	*add_newline(char *dest, char *to_find);
char	*first_check(char *str, char *to_find);
void	ft_putchar(char *str);
int		f_error_printable(char *buf, int i, int rc);
int		f_error_space(char *buf, int i, int rc);
int		f_error_number(char *buf, int i, int rc);
#endif
