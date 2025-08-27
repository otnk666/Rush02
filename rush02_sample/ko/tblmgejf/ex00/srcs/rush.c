











#include <stdlib.h>
#include <unistd.h>
#include <fcntl.h>
#include "file_operation.h"
#include "dict_operation.h"
#include "ft_std.h"

void	print_values(t_dict **values)
{
	int i;

	i = 0;
	while (values[i] != NULL)
	{
		ft_print(values[i]->value);
		i++;
		if (values[i] != NULL)
			ft_print(" ");
		else
			ft_print("\n");
	}
}

int		judge_pattern(char *array)
{
	int i;

	i = 0;
	if (array[0] == 0)
		return (0);
	if (!('0' <= array[0] && array[0] <= '9'))
		return (1);
	while ('0' <= array[i] && array[i] <= '9')
		i++;
	if (!(array[i] == ' ' || array[i] == ':'))
		return (1);
	while (array[i] == ' ')
		i++;
	if (!(array[i] == ':'))
		return (1);
	i++;
	while (array[i] == ' ')
		i++;
	if (!(33 < array[i] && array[i] < 127))
		return (1);
	while (32 <= array[i] && array[i] < 127)
		i++;
	if (!(array[i] == 0))
		return (1);
	return (0);
}

t_dict	*create_dict(t_dict *head, char **entrys)
{
	int		i;
	char	**entry;

	i = 0;
	while (entrys[i] != NULL)
	{
		if (judge_pattern(entrys[i]))
			return (NULL);
		entry = split(entrys[i]);
		head = assign_dict(head, entry);
		free_array((void **)entry);
		i++;
	}
	return (head);
}

int		judge_number(char *num)
{
	int i;

	i = 0;
	if (ft_strlen(num) > 39)
		return (1);
	while (num[i] != 0)
	{
		if (!('0' <= num[i] && num[i] <= '9'))
			return (1);
		i++;
	}
	return (0);
}

int		rush(int fd, char *num)
{
	t_dict	*head;
	t_dict	**values;
	char	**array;
	char	*keys[2];

	array = init_array(1024);
	array = read_file(fd, array);
	close(fd);
	if (judge_number(num))
		return (2);
	head = init_dict();
	head = create_dict(head, array);
	if (head == NULL)
		return (1);
	keys[0] = num;
	keys[1] = NULL;
	values = get_values(head, keys);
	if (values == NULL)
		return (1);
	print_values(values);
	free_dict(head);
	free_array((void **)array);
	return (0);
}
