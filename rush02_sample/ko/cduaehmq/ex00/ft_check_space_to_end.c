











#include "ft_check_space_to_end.h"

int	ft_check_space(char *str)
{
	if (ft_skip_space(str) == ft_strlen(str))
		return (1);
	return (0);
}
