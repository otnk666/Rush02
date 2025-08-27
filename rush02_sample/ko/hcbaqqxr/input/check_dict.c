











#include <string.h>
#include "../ft_pair.h"
#include "check_dict.h"
#include "is_defective_dict.h"

int	is_duplicated(t_pair *dict, size_t len)
{
	size_t	i;
	size_t	j;

	i = 0;
	while (i < len)
	{
		j = i + 1;
		while (j < len)
		{
			if (!strcmp(dict[i].key, dict[j].key))
				return (1);
			++j;
		}
		++i;
	}
	return (0);
}

int	is_valid_dict(t_pair *dict, size_t len)
{
	if (is_duplicated(dict, len))
		return (0);
	if (is_defective_dict(dict, len))
		return (0);
	return (1);
}
