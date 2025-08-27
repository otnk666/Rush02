











#ifndef RUSH02_H
# define RUSH02_H

# include <stdio.h>
# include <fcntl.h>
# include <unistd.h>
# include <stdlib.h>

char	g_list1[20][10];
char	g_list2[8][15];
char	g_handred[10];
char	g_list3[12][15];

void	open_file(char *filename);
void	search_index(char *new_line);
void	set_number(int *number, char *str, int first_pos, int last_pos);
void	set_num(int *number, char *str, int count);
char	*make_word_list(char *new_line, int first_pos, int last_pos);
int		*make_int_list(char *new_line, int first_pos, int last_pos);
void	find_str_pos (char *str, int *first_pos, int *last_pos);
void	find_int_pos (char *str, int *first_pos, int *last_pos);
char	*store_temp(char *filename);
int		calc_row(char *temp);
int		calc_new_line(char *filename);
int		calc_word(char *filename);
void	ft_strcpy(char *dest, char *src);
void	ft_putchar(char c);
void	ft_putstr(char *str);
void	put_if_space_list(char *list, int flag, char c);
void	fill_zero(char *str, char *dummy_str);
void	prt_num(int first, int second, int third);
void	function(char *str, int digits);
int		ft_strlen(char *str);
int		is_all_int(char *str);
int		is_error(int argc, char *argv[]);
void	load_dict(char *str, char *file);

#endif
