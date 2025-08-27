











#ifndef FT_CHECK_ARGUMENTS_H
# define FT_CHECK_ARGUMENTS_H

# include <unistd.h>
# include "ft_putstr.h"
# include "ft_read_dictionnary.h"
# include "ft_strcpy.h"
# include "ft_put_error.h"
# include "ft_skip_space.h"
# include "ft_atoi.h"
# include "ft_set_num.h"
# include "ft_check_space_to_end.h"

int		ft_check_arguments(int argc, char *argv[]);
int		ft_check_num(char *str);

#endif
