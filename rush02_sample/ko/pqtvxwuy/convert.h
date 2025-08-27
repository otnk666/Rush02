











#ifndef CONVERT_H
# define CONVERT_H

int		search(t_dict *dictionary, char *key);
void	ft_three_digit(t_dict *dict, char *digits);
void	call_numeral_unit(t_dict *dict, int len);
void	call_numeral_unit_heigher(t_dict *dict, int len);
void	convert_to_word(t_dict *dictionary, char *str);

#endif
