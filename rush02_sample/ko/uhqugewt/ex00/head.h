











#ifndef HEAD_H
# define HEAD_H

# include <fcntl.h>
# include <stdio.h>
# include <unistd.h>
# include <stdlib.h>

typedef struct	s_hello {
	int		digit;
	char	call[15];
	char	looks[3];
	int		number;
}				t_dictionaly;
int				get_num(int i, t_dictionaly dic[], char txt[], int j);
int				get_call(int i, t_dictionaly dic[], char txt[], int j);
void			writing(t_dictionaly *dic, int i, int now);
int				calculation(char *argv[], t_dictionaly *dic, int k, int now);
int				calculation2(char *argv[], t_dictionaly *dic, int k, int now);
int				calculation3(char *argv[], t_dictionaly *dic, int k, int now);
int				calculation4(char *argv[], t_dictionaly *dic, int k, int now);
int				check(int argc);
int				commandline(char *argv[]);
int				ft_count_file_byte();
char			*ft_get_file_arr();
int				ft_count_def(char *file_arr);
struct s_hello	*ft_get_def_arr(int rec_num);
void			new_line_free_mem(t_dictionaly *dic, char *text);
void			ft_sort_int_dic(t_dictionaly *dic, int size);
int				ft_strcmp(char s1[], char s2[]);

#endif
