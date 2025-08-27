











#ifndef CHECK_H
# define CHECK_H

void	flag_update(char buffer, char b_buffer, int *flag, int *colon_flag);
int		is_valid(char buffer, int flag, int colon_flag);
int		check_dict(char *source_file);
int		check_input_str(char *str);

#endif
