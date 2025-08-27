











#ifndef RUSH02_H
# define RUSH02_H

# include <unistd.h>
# include <stdlib.h>
# include <fcntl.h>
# include <sys/uio.h>
# include <sys/types.h>
# include <stdio.h>

typedef struct		s_index
{
	char			*key;
	char			*value;
	struct s_index	*next_index;
}					t_index;

/*
** index.c
*/
char				*ft_craet_index(char *buf, char letter);
t_index				*add_list(int fd, char letter);

/*
** ft_string.c
*/
char				*ft_fgets(int fd, char letter);
void				ft_strcat(char *buf, char *new, char letter);
void				ft_putstr(char *str);
int					is_space(int c);

#endif
