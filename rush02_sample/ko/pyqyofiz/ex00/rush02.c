











#include <unistd.h>
#include <stdlib.h>

#include "rush02.h"

void	free_memory(char *str, char **num_dict, char **digit_dict)
{
	int i;

	i = 0;
	free(str);
	while (i < 29)
	{
		free(num_dict[i]);
		i++;
	}
	free(num_dict);
	i = 0;
	while (i < 13)
	{
		free(digit_dict[i]);
		i++;
	}
	free(digit_dict);
}

int		init_dict(char **num_dict, char **digit_dict)
{
	int i;

	if (digit_dict == NULL && num_dict != NULL)
	{
		free(num_dict);
		return (FALSE);
	}
	else if (digit_dict != NULL && num_dict == NULL)
	{
		free(digit_dict);
		return (FALSE);
	}
	i = 0;
	while (i < 29)
	{
		num_dict[i] = NULL;
		i++;
	}
	i = 0;
	while (i < 13)
	{
		digit_dict[i] = NULL;
		i++;
	}
	return (TRUE);
}

int		main(int argc, char *argv[])
{
	char *str;
	char **num_dict;
	char **digit_dict;

	if (argc < 2 || argc > 3)
	{
		ERROR;
		return (0);
	}
	str = check_input(argc, argv[1], argv[2]);
	if (str == NULL)
		return (0);
	num_dict = (char **)malloc(sizeof(char *) * 29);
	digit_dict = (char **)malloc(sizeof(char *) * 13);
	if (init_dict(num_dict, digit_dict) == FALSE)
		return (0);
	make_dict(num_dict, str, 1);
	make_dict(digit_dict, str, 2);
	if (argc == 2)
		translate(argv[1], num_dict, digit_dict);
	else
		translate(argv[2], num_dict, digit_dict);
	free_memory(str, num_dict, digit_dict);
	return (0);
}
