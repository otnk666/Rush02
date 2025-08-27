











#include "../includes/rush02.h"

int		rush02(char *dict_path, char *subject)
{
	t_data	data;
	int		err;

	data = input(dict_path, subject);
	if (data.error < 0)
		return (data.error);
	err = convert(data);
	if (err < 0)
		return (err);
	return (0);
}
