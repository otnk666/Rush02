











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
int		ft_craete_index(int fd, char *str, char letter);
t_index	*add_index(int fd, char letter);
void	free_index(t_index *current_index);

/*
** ft_string.c
*/
char	*add_buf(char *buf);
int		ft_strlen(char *str);
char	*remove_letter(char *buf, char letter);
int		is_space(int c);

/*
** cheack_error.c
*/
int	check_str_k_v(char *str, char letter);

/*
** ft_file_input.c
*/
int	ft_fgets(int fd, char *buf, char letter);

/*
** search_index.c
*/
int		call_dict_err(void);
int		ft_strmatch(char *s1, char *s2);
void	write_value(t_index *result);
int		count_digits(char *source);
t_index	*search_index(char *src, t_index *content);
void	each_3_digits_write(char *source, t_index *first);
int		is_digits_all_zero(char *digits);
void	recursive_write_values(char *src, int digits, t_index *first);




#endif
