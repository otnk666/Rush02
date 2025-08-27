











#include <unistd.h>
#include <stdlib.h>
#include <fcntl.h>
#include <stdio.h>
#include "ft_header.h"

int		is_delimiter(char p, char delim)
{
	return (p == delim);
}

int		split_string(char *dst[], char *src, char delim)
{
	int				count;
	int				i;

	count = 0;
	while (1)
	{
		while (is_delimiter(*src, delim))
			src++;
		if (*src == '\0')
			break ;
		i = 0;
		dst[count++] = src;
		while (*src && !is_delimiter(*src, delim))
			src++;
		if (*src == '\0')
			break ;
		*src++ = '\0';
	}
	return (count);
}

char	*copy_string(char *s1, const char *s2)
{
	int				i;

	i = 0;
	while (s2[i] != '\0')
	{
		s1[i] = s2[i];
		i++;
	}
	s1[i] = '\0';
	return (s1);
}

int		add_list(char **line, int max_line, char sep, char *input_number)
{
	int		index;
	int		r;
	t_dict	*dict;

	dict = malloc(sizeof(t_dict));
	dict->key = (char **)malloc(max_line * sizeof(char *));
	dict->value = (char **)malloc(max_line * sizeof(char *));
	index = 0;
	if ((r = is_format(line, max_line)))
		return (1);
	while ((index < max_line))
	{
		dict->key[index] = split_key(line[index], ft_sep(line[index], sep));
		dict->value[index] = split_value(line[index], ft_sep(line[index], sep));
		index++;
	}
	dict->key[index] = NULL;
	dict->value[index] = NULL;
	r = print_num(dict, input_number);
	ft_free_dictionary(dict, max_line);
	return (r);
}

int		main(int argc, char *argv[])
{
	char			*source_dict;
	char			*input_number;
	int				r;

	if (argc == 2)
	{
		source_dict = "numbers.dict";
		input_number = argv[1];
	}
	if (argc == 3)
	{
		source_dict = argv[1];
		input_number = argv[2];
	}
	if ((argc != 2 && argc != 3) || is_error(input_number))
	{
		ft_putstr("Error\n");
		return (1);
	}
	r = open_file(source_dict, ft_file_line_count(source_dict), input_number);
	if (r)
		ft_putstr("Dict Error\n");
	return (0);
}
