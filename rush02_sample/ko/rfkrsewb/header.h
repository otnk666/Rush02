











#ifndef DECLARATION_H
# define DECLARATION_H

int		ft_strncmp(const char *s1, const char *s2, size_t n);
char	*get_value (char *src_key, struct s_dict *dict, int dict_size, int length);
void	print_c(int digit3, int true_length, int dict_size, struct s_dict *dict);
void	print_illion(int illion, struct s_dict *dict);
void	f(char* input_n, int length, int true_length, int illion, struct s_dict *dict);
void	count_char10(int digit3, int dict_size, struct s_dict *dict);
void	count_char20_10(int digit3, int dict_size, struct s_dict *dict);
void	count_char20(int digit3, int dict_size, struct s_dict *dict);
void	count_char100(int digit3, int dict_size, struct s_dict *dict);
int		ft_strlen(char *str);
char	*ft_strcat(char *dest, char *src);
int		ft_atoi(char *str);
void	ft_putstr(char *str);
void	ft_putchar(char c);
int		str_len(char *str);
int 	get_file_size(char *path);
char	keep_memory(char *path);
char	make_arr(mall_p);
int		main(void);
int		struc_num(char *file_arr);
int		struc_p(char *file_arr);
int		insert_sub_struct(char *file_arr, s_dictionary *s_dict, int rec_num, int i, int j);
void    insert_struc(char *file_arr);

#endif