











#include "funcs.h"

#include <stdio.h>

int			get_key_val_len(int *key_len, int *val_len, char *dict_line)
{
	int i;

	i = 0;
	while ('0' <= dict_line[i] && dict_line[i] <= '9')
		i++;
	*key_len = i;
	while (1)
	{
		if (dict_line[i] == ' ')
			i++;
		else if (dict_line[i] == ':')
		{
			i++;
			break ;
		}
		else
		   return (-1);	
	}
	while (dict_line[i] == ' ')
		i++;
	*val_len = 0;
	while (dict_line[i + *val_len] != '\0')
		*val_len += 1;
	return (0);
}

dictionary	*set_key_val(char *dict_line){
	int			key_len;
	int			val_len;
	dictionary	*data;

	if(get_key_val_len(&key_len, &val_len, dict_line) < 0)
		return ((dictionary *)0);
	if ((data = (dictionary *)malloc(sizeof(dictionary))) == NULL )
		return ((dictionary *)0);
	if ((data->key = (char *)malloc(sizeof(char) * key_len + 1)) == NULL)
		return ((dictionary *)0);
	if ((data->val = (char *)malloc(sizeof(char) * val_len + 1)) == NULL)
		return ((dictionary *)0);
	ft_strlcpy(data->key, dict_line, key_len + 1);
	ft_strlcpy(data->val, &dict_line[ft_strlen(dict_line) - val_len], val_len + 1);
	return (data);
}

dictionary	**generate_dict(char *dict_name)
{
	int			i;
	char		**dict_lines;
	int			line_num;
	dictionary	**dict;

	if ((dict_lines = import_dict(dict_name, &line_num)) == NULL)
		return ((dictionary **)0);
	dict = (dictionary **)malloc(sizeof(dictionary*) * line_num);
	i = -1;
	while(++i < line_num)
		dict[i] = set_key_val(dict_lines[i]);
	ft_bubble_sort(dict, line_num);
	printf("%s\n", dict[10]->key);
	return (dict);
}

int			**free_dict(dictionary **dict, int line_num)
{
	int i;

	i = 0;
	while(i < line_num){
		free(dict[i]->key);
		free(dict[i]->val);
		free(dict[i]);
	}
	free(dict);
	return (0);
}
