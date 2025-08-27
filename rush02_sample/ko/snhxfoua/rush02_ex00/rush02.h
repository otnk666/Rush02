#ifndef RUSH02_H
# define RUSH02_H

#include <limits.h>
#include <unistd.h>
#include <stdlib.h>
#include <fcntl.h>

#include <stdio.h>//後で消す。

char *g_key_arr;
char *g_dict_arr;
int g_file_size;
int g_first_put_flg;
char *g_key;
int *g_keys;

char	*set_params(int argc, char *argv[], char *key, char **str);
int		rush(char *key,char *str);
int		main(int argc, char *argv[]);

int		check_input(int argc, char *argv[]);

int		ft_recursive_power(int nb, int power);
int		ft_strlen(char *str);
int		nb_len(int nb);

void	put_error(void);
void	put_dict_error(void);
int		search_key_index(char *key);
int		put_answer(int *key);
int    put_collect_answer(char *key);

void	put_error(void);
int		read_file_all(char *path, char **buff);

int		insert_char_to_arr(char k, char d ,int i);
void	make_key_dict_array(char *str);
int		*split_key(char *key);
char	*convert_str(int nb);
void     split_key_mod_0(int *len , int *count, int *i);

int     show_number(int a, int b, int c);

#endif
