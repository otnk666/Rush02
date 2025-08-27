











#ifndef FT_RUSH02_H
# define FT_RUSH02_H
# include <fcntl.h>
# include <unistd.h>
# include <stdlib.h>
# define ERROR_MSG "Error\n"
# define DICT_NAME "numbers.dict"
# define DICT_ERR_MSG "Dict Error\n"
# define BUF_SIZE 4096
# define ZERO_CHAR '0'
# define ONE_CHAR '1'
# define SUCCESS 0
# define FAILED 1
# define THIRD_DIGIT(keta, n) (keta - 3 - (3 * n))
# define SECOND_DIGIT(keta, n) (keta - 2 - (3 * n))
# define FIRST_DIGIT(keta, n) (keta - 1 - (3 * n))

void				ft_putstr(char *str);
void				ft_putstr_fd(int fd, char *str);
void				ft_putnbr(int nb);
void				ft_putchar(char c);
int					ft_strlen(char *str);
char				*ft_strncpy(char *dest, char *src, unsigned int n);
unsigned int		ft_strlcpy(char *dest, char *src, unsigned int size);
int					ft_strcmp(char *s1, char *s2);
char				**ft_split(char *str, char *charset);
int					is_correct_input_val(int argc, char *argv[]);
int					is_opened(char *file_name);
int					is_closed(int fd);
void				read_file(int fd, char buf[]);
extern int			g_keta;

typedef struct		s_dict
{
	char			*key;
	char			*value;
	int				digit;
}					t_dict;

typedef struct		s_ans
{
	char			*num;
	char			*rank;
	int				flg;
}					t_ans;

void				sort_dict(t_dict *dict[], int size, int digit);
t_dict				**create_dict(char *buf);
char				*search_value(t_dict *dict[], char *search_key);
t_ans				*call_makeans(char *search_word, t_dict *dict[]);
t_ans				*num_one(t_ans *ans, char checknum,
int stage, t_dict *dict[]);
t_ans				*num_zeronull(t_ans *ans, char checknum,
int stage, t_dict *dict[]);
t_ans				*num_ten(t_ans *ans, char *search_word,
int n, t_dict *dict[]);
t_ans				*num_twenty(t_ans *ans, char checknum,
int stage, t_dict *dict[]);
char				*find_initialize(int cnt);
t_ans				*rank_g_keta(t_ans *ans, int n, int stage, t_dict *dict[]);
t_ans				*rank_hundred(t_ans *ans, char checknum,
int stage, t_dict *dict[]);
t_dict				**err(void);
#endif
