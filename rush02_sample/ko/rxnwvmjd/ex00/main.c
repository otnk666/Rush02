#include "funcs.h"

#include <stdio.h>

#define DICT_NAME "./numbers.dict"

#define STR_LEN 1024 + 1

int check_args(int argc, char *argv[], char *key, char *dict_name)
{
	if (argc == 2)
		ft_strlcpy(key, argv[1], STR_LEN);
	else if (argc == 3)
	{
		ft_strlcpy(key, argv[2], STR_LEN);
		ft_strlcpy(dict_name, argv[1], STR_LEN);
	}
	else
	{
		write (1, "Error\n", 6);
		return (-1);
	}
	return (0);
}

int main(int argc, char *argv[])
{
	char key[STR_LEN];
	char dict_name[STR_LEN];
	dictionary **dict;

	ft_strlcpy(dict_name, DICT_NAME, STR_LEN);
	check_args(argc, argv, key, dict_name);
	if ((dict = generate_dict(dict_name)) == NULL)
	{
		write(1, "Dict Error\n", 10);
		return (-1);
	}
	printf("dict[20]->val: %s\n", dict[20]->val);
	return (0);
}
