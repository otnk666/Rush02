











#ifndef CONVERT_ENGLISH_H
# define CONVERT_ENGLISH_H

int		convert_english(int *values, int size, const t_dic *dic);
void	del_space_last(char *str, int flg_last);
void	free_words(char **words, int size);

#endif
