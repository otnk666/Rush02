











#ifndef FT_FILE_H
# define FT_FILE_H

# include <string.h>
# include <fcntl.h>
# include <stdlib.h>

# define BUFSIZE 1000

int				count_len(char *buf, char *filename);
void			fill(char *str, char *buf, char *filename);
char			*make_str(char *buf, char *filename);
void			delete_empty_line(char *str);
void			delete_space(char *str);

#endif
