











#ifndef RUSH_H
# define RUSH_H

# include <unistd.h>
# include <stdlib.h>
# include <fcntl.h>

# define BTREE_SUCCESS		(0)
# define BTREE_EXIST_TREE	(-1)
# define DEFAULT_DICTIONARY	("./dict/numbers.dict")

typedef struct	s_btree {
	char				*digit;
	char				*word;
	int					digit_size;
	int					initial_flag;
	struct s_btree		*small;
	struct s_btree		*large;
}				t_btree;

void			free_tree(void);
t_btree			*make_empty_tree(void);
int				add(t_btree *btree);
char			*get_convert_num(char *num_str, int digit);
void			print_convert_num(char *str);
void			print_thousands(int thousands);
void			print_three_digits(char *num_str, int thousands);
void			convert_digits_to_string(char *num_str);
char			**get_dict(char *name);
char			*resize_str(char *str, int size);
char			**resize_arr(char **str, int size);
void			free_arr(char **str);
int				is_space(char c);
int				is_printable(char c);
int				ft_strlen(char *str);
int				ft_arraylen(char **str);
char			*ft_strdup(char *src);
char			*skip_whitespaces(char *str);
char			is_number(char c);
int				ft_atoi(char *str);
char			*ft_strncpy(char *dest, char *src, unsigned int n);
int				ft_strlen(char *num_str);
char			*ft_strndup(char *src, int size);
int				ft_strcmp(char *s1, char *s2);
char			*ft_strcat(char *dest, char *src);
void			r_roll(t_btree **node);
void			l_roll(t_btree **node);
int				digit_cmp(t_btree *tree, char *digit, int digit_size);
int				add_node(t_btree *parent, t_btree *child);
char			*get_word(t_btree *tree, char *num_str, int digit_size);

#endif
