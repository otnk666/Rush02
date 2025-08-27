











#	ifndef FT_H
#	define FT_H

typedef struct  t_dictionary
{
    char *key;
    char *value;
}               s_dictionary;
void    ft_putstr(char *str, int echo);
struct t_dictionary *dict_convert_key_value(int file_key);
struct t_dictionary *split_key_value(char **arr, int ac);
struct t_dictionary *file_open(int argc, char **argv);
char    **ft_split(char *str, char *charset);
int     ft_strcmp(char *s1, char *s2);
char    *trim_str(char *str, char *charset);
int     count_arr_size(char *str, char *charset);
int     count_str_size(char *str, char *charset);

#	endif

