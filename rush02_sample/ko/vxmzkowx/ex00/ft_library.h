











#ifndef FT_LIBRARY_H
# define FT_LIBRARY_H

void	ft_digitize(char *argv, char *file);
void	search_num(char *str, char *file);
int		ft_strlen(char *str);
char	*ft_strcat(char *dest, char *src);
int		ft_check_tripzero(char *rest);
void	ft_decompose(char *digargv, int count, int length, char *file);
int		g_is_derror;

#endif
