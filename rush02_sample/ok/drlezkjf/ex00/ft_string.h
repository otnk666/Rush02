











#ifndef FT_STRING_H
# define FT_STRING_H

void	ft_putstr(char *str);
int		ft_strlen(char *str);
int		ft_atoi(char *str, int n);
int		ft_strstr(char *str, char *to_find);
int		dict_check(char *dict, int i);
void	print_dict_error(void);
char	*make_dict(char *original_dict, char *dict);
int		input_dict(char *dict, char *key, int key_size);
int		my_dict(char *dict, char *key, int key_size);
int		search_println(char *dict, char *key, int key_size);
char	*check_input(char *av, int *key_size);
int		count_result(char *dict, int pos);
int		thousand_count(int n, char *dict);
int		hundred_count(int n, char *dict, int finish, int size);
int		hnd_count(char *dict, int *n);
int		ten_count2(char *dict, int *n);
int		ten_count1(char *dict, int *n);
int		count_space(int n, int finish);
int		one_count(char *dict, int *n);
int		print_result(char *dict, int pos);
int		thousand_out(int n, char *dict, int check);
int		hundred_out(int n, char *dict, int finish, int size);
int		hnd_out(char *dict, int n);
int		ten_out1(char *dict, int n);
int		ten_out2(char *dict, int n);
int		one_out(char *dict, int n);
void	make_space(int n, int finish);
void	zero_out(char *dict);
void	print_dict_error(void);
int		index_0_check(char *dict);

#endif
