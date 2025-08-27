











#ifndef HEAD_H
# define HEAD_H

# include <fcntl.h>
# include <stdio.h>
# include <unistd.h>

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
void			ft_sort_int_dic(t_dictionaly *dic, int size);

#endif
