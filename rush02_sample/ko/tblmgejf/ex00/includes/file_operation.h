











#ifndef FILE_OPERATION_H
# define FILE_OPERATION_H

char	**init_array(int size);
char	**read_file(int fd, char **array);
char	**split(char *str);
void	free_array(void **array);

#endif
