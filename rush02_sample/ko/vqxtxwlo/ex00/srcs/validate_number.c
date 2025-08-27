











#include "convert_dict.h"

int	validate_number(char *num_str)
{
	int i;

	i = 0;
	while (num_str[i])
	{
		if (!char_is_numeric(num_str[i]))
		{
			return (0);
		}
		i++;
	}
	return (1);
}
