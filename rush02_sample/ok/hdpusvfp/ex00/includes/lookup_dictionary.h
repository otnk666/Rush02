











#ifndef LOOKUP_DICTIONARY_H
# define LOOKUP_DICTIONARY_H

int		lookup_dict(char *number, const t_dic *dic);
void	decompote_value(int value, int *nums3);
void	print_convert_words(char **words, int size);
char	*ft_nbr2str(int nb, char *str);
int		print_convert_zero(const t_dic *dic);

#endif
