











#ifndef RUSH02_H
# define RUSH02_H

# include <unistd.h>
# include <stdlib.h>
# include <fcntl.h>

# define BUF_SIZE 1024
# define MAX_DIV 2

typedef	struct		s_dict
{
	int				key;
	char			*num;
	char			*str;
	struct s_dict	*next;
}					t_dict;

void				ft_putstr(char *str);
int					string_length(const char *str);
char				*ltrim(const char *string);
char				*rtrim(const char *string);
char				*trim(const char *string);
int					is_delimiter(char p, char delim);
int					split_string(char *dst[], char *src, char delim);
int					compare_string(char *s1, char *s2);
char				*copy_string(char *s1, char *s2);
int					calculate(t_dict *list, char *sn);
int					display_list(t_dict *list, char *sn);
t_dict				*add_list(t_dict *list, char *key,
char *value, int max_let);
int					read_line(int i, char *lines[], char *sn, int max_let);
int					read_buffer(char buffer[BUF_SIZE], char *sn,
int max_lin, int max_let);
int					estimate_lines(char buffer[BUF_SIZE]);
int					estimate_letters(char buffer[BUF_SIZE]);
int					read_file(int fd, char *sn);
int					open_file(char *sf, char *sn);

#endif
