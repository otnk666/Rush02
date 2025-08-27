











#include <fcntl.h>
#include <stdio.h>
#include <stdlib.h>
#include <unistd.h>
#include "struct.h"

int		count_number_of_char(int num, char **argv)
{
	int		amount;
	int		file_disclipter;
	char	buf;

	amount = 0;
	if (num == 2)
		file_disclipter = open("numbers.dict", O_RDONLY);
	if (num == 3)
		file_disclipter = open(argv[1], O_EXCL);
	if (file_disclipter == -1)
		return (0);
	while (read(file_disclipter, &buf, 1))
		amount++;
	close(file_disclipter);
	return (amount);
}

int		get_row(char **array)
{
	int i;
	int row;

	i = 0;
	row = 0;
	while ((*array)[i] != '\0')
	{
		if (i > 1)
		{
			if ((*array)[i] == '\n' && (*array)[i - 1] != '\n')
				row++;
		}
		i++;
	}
	return (row);
}

int		read_for_string(char **array, int num, char **argv)
{
	int file_disclipter;
	int amount;

	amount = count_number_of_char(num, argv);
	*array = (char*)malloc(amount + 1);
	if (num == 2)
		file_disclipter = open("numbers.dict", O_RDONLY);
	if (num == 3)
		file_disclipter = open(argv[1], O_EXCL);
	read(file_disclipter, *array, amount);
	close(file_disclipter);
	(*array)[amount] = '\0';
	if ((*array)[amount - 1] == '\n')
		return (get_row(array));
	if ((*array)[amount - 1] != '\n')
		return (get_row(array) + 1);
	return (0);
}
