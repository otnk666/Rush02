











#include <unistd.h>
#include <stdlib.h>
#include <ft_lib.h>
#include <stdio.h>
#include <fcntl.h>

int					ft_convert_check_dict(t_dict *dict, unsigned long number)
{
	int		index;

	index = 0;
	while (index < dict->size)
	{
		if (dict->entries[index].value == number)
			return (index);
		index++;
	}
	return (ERROR);
}

t_parse_check		ft_convert_line(t_dict_entry *entry,
										char *line, unsigned int length)
{
	unsigned int	index;
	char			*number;

	index = 0;
	while (judge_number(line[index]))
		index++;
	if (line[index] == '\n')
		return (empty_line);
	if (index == 0 || index >= length)
		return (failed);
	number = ft_strndup(line, index);
	while (line[index] == ' ')
		index++;
	if (line[index] != ':')
		return (failed);
	index++;
	while (line[index] == ' ')
		index++;
	entry->value = ft_atoi(number);
	entry->str = dict_clean_line(
			ft_strndup(line + index, length - index - 1));
	if (ft_strlen(entry->str) == 0)
		return (failed);
	free(number);
	return (parsing_ok);
}

void				ft_convert_print(t_boolean print,
		t_boolean *put_space, char *str)
{
	if (!print)
		return ;
	if (*put_space)
		ft_putstr(" ");
	*put_space = true;
	ft_putstr(str);
}
