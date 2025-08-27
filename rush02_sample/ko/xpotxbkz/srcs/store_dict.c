











#include "../includes/rush02.h"

int		store_dict(t_data *data, char *dict_path)
{
	char	*all_dict;
	int		file_size;
	char	**entries;
	int		err;

	file_size = read_file_all(dict_path, &all_dict);
	if (file_size < 0)
		return (-1);
	entries = split(all_dict, '\n');
	data->dict_size = count_strs(entries);
	data->dict = (t_dict *)malloc((data->dict_size + 1) * sizeof(t_dict));
	err = store_dict_sub(data, entries);
	if (err < 0)
		return (err);
	return (0);
}

int		store_dict_sub(t_data *data, char **entries)
{
	int		i;
	char	**arr;
	int		tmp;

	i = 0;
	while (i < data->dict_size)
	{
		arr = split(entries[i], ':');
		if (arr[0] == NULL || arr[1] == NULL)
			return (-2);
		tmp = store_key(&((data->dict)[i]), arr[0]);
		if (tmp < 0)
			return (tmp);
		tmp = store_comment(&((data->dict)[i]), arr[1]);
		if (tmp < 0)
			return (tmp);
		i++;
	}
	(data->dict)[i].key = -1;
	(data->dict)[i].power = -1;
	return (0);
}
