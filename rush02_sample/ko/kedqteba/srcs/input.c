











#include "../includes/rush02.h"

t_data	input(char *dict_path, char *str_subject)
{
	t_data	data;
	int		err;

	data.error = 0;
	data.arr_size = str_to_arr(&(data.subject), str_subject, 3);
	if (data.arr_size <= 1)
	{
		data.error = -1;
		return (data);
	}
	err = store_dict(&data, dict_path);
	if (err < 0)
		data.error = -2;
	return (data);
}
