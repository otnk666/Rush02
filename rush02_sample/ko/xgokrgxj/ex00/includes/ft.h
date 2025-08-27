











#ifndef FT_H
# define FT_H

# include <unistd.h>
# include <stdlib.h>
# include <fcntl.h>
# include <errno.h>
# include <string.h>
# include <stdio.h>

# define MAX 30000

void	ft_digit(char *digit, int len, int i);
void	error(void);
void	print_word(char **table, char **numbers);
int		t_strlen(char *str);
int		is_sep(char c, char *charset);
int		w_count(char *str, char *charset);
int		super_w_count(char *str);
int		ft_strcmp(char *s1, char *s2);
int		check_arg(char *str);
int		check_dict(char *str);
int		is_sep(char c, char *charset);
int		count_spaces(char *str);
int		check_word(char *str);
char	**set_word(char *str, char *charset, char **words, int count);
char	**super_set_word(char *str, char **words, int count);
char	**ft_split(char *str, char *charset);
char	**super_split(char *str);
char	**split_dictionary(char *fname);
char	*ft_strncat(char *dest, char *src, unsigned int nb);
char	*ft_cnv(char *in, char *out);
char	*ft_strdup(char *src);

#endif
