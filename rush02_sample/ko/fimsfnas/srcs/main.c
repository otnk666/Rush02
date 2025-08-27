











#include <stdio.h>
#include <libgen.h>
#include <stdlib.h>
#include <fcntl.h>
#include <unistd.h>
#include "../includes/ft.h"

struct t_dictionary	*split_key_value(char **arr, int ac)
{
	int i;
	char **temp;
	s_dictionary *obj;

	obj = (s_dictionary *)malloc(sizeof(s_dictionary) * (ac + 1));
	if (!obj)
		return ((void*)0);
	i = 0;
	while (i < ac)
	{
		temp = ft_split(arr[i], ": ");
		obj[i].key = temp[0];
		obj[i].value = temp[1];
		free(arr[i]);
		i++;
	}
	obj[i].key = 0;
	return (obj);
}

struct t_dictionary	*dict_convert_key_value(int file_key)
{
	int		i;
	int		rc;
	char	buff[4 * 1024];
	char	**dict_row;
	s_dictionary	*obj;

	i = 0;
	while ((rc = read(file_key, buff, sizeof(buff) - 1)) > 0)
	{
		buff[rc] = '\0';
	}
	i = 0;
	dict_row = ft_split(buff, "\n");
	while (dict_row[i])
		i++;
	obj = split_key_value(dict_row, i); 
	return (obj);
}

struct t_dictionary	*file_open(int argc, char **argv)
{
	int		file_key;
	char	*file;
	s_dictionary	*obj;

	obj = (s_dictionary *)malloc(sizeof(s_dictionary) * 42 || argc);
	if (!obj)
		return ((void*)0);
	file = argv[1];
		file_key = open(file, O_RDONLY);
		if (file_key == -1)
		{
			printf("open failed");
			return (obj);
		}
		obj = dict_convert_key_value(file_key);
		close(file_key);
	return (obj);
}

int main(int argc, char **argv)
{
	int i;
	s_dictionary	*obj;

	obj = file_open(argc, argv);
	i = 0;
	while (obj[i].key)
	{
		printf("%s <--- key\n", obj[i].key);
		printf("%s <--- valude\n\n", obj[i].value);
		i++;
	}
	return (0);
}
