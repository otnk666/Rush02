











#ifndef DICT_H
# define DICT_H

# include <stdio.h>

typedef	struct	s_dict
{
	char	*key;
	char	*value;
}				t_dict;

t_dict			get_dict(char *line);
long			ft_file_width(FILE *fp);
long			ft_file_height(FILE *fp, char *line, long max);
t_dict			*ft_set_dict(t_dict *dic, FILE *fp, char *str, long wid);
t_dict			*get_dictionary(char *dictfile);

#endif
