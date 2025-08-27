











#ifndef RUSH_H
# define RUSH_H
# include <unistd.h>
# include <stdio.h>
# include <stdlib.h>
# include <string.h>

char	power_char(int power, char *digit);
void	grep(char *num);
void	move_array(char *str, int n);
void	check_zero(char *str);
void	reset_max(char *str, int *max);
void	divide_numbers(char *str);
int		*cat_num(char *num, char num1, char num2);
void	ft_out_hundred(char *str);
void	export_numbers(char *str);
void	set_small_num(int *mod, char *num_small, char *num_all);
int		count_num(int num, char *argv[], char *num_all);
char	power_char(int power, char *digit);
void	out_put_big_numbers(int max, int mod, char *num_arry, char *num_all);

#endif
