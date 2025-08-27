#ifndef RUSH_02_H
# define RUSH_02_H

#include <string.h>
#include <fcntl.h>
#include <unistd.h>
#include <stdlib.h>

typedef struct	s_dictionary
{
	char *key;
	char *value;
	// struct s_dictionary *next;
}				rush_dictionary;

void	ft_putstr(char *str, int echo);
struct s_dictionary	*dict_convert_key_value(int file_key);
struct s_dictionary	*split_key_value(char **arr, int ac);
struct s_dictionary	*file_open(int argc, char **argv);

char	**ft_split(char *str, char *charset);
int		ft_strcmp(char *s1, char *s2);
char	*trim_str(char *str, char *charset);
int		count_arr_size(char *str, char *charset);
int		count_str_size(char *str, char *charset);

#endif