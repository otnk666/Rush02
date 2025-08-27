











#include <stdio.h>
#include <stdlib.h>
#include "ft_split.h"
#include "dict.h"
#include "data.h"
#include "check.h"
#include "function.h"

t_dict	get_dict(char *line)
{
	char	**split;
	t_dict	*data;

	split = ft_split(line, ":");
	data = malloc(sizeof(t_dict));
	data->key = ft_delete_key_space(split[0]);
	data->value = ft_delete_value_space(split[1]);
	free(split);
	return (*data);
}

long	ft_file_width(FILE *fp)
{
	long		max;
	long		i;
	char		c;

	i = 0;
	max = 0;
	while ((c = fgetc(fp)) != EOF)
	{
		i++;
		if (max < i)
			max = i;
		if (c == '\n')
			i = 0;
	}
	return (max);
}

long	ft_file_height(FILE *fp, char *line, long max)
{
	long	i;

	i = 0;
	while (fgets(line, max, fp) != NULL)
	{
		if (*line == '\n')
			continue ;
		if (!ft_is_follow_rule(line))
			return (-10);
		i++;
	}
	return (i);
}

t_dict	*ft_set_dict(t_dict *dic, FILE *fp, char *str, long wid)
{
	long	i;

	i = 0;
	while (fgets(str, wid, fp) != NULL)
	{
		if (*str == '\n' || ft_is_space(*str))
			continue ;
		dic[i] = get_dict(str);
		i++;
	}
	dic[i].value = 0;
	return (dic);
}

t_dict	*get_dictionary(char *dictfile)
{
	FILE	*fp;
	char	*line;
	long	width;
	t_dict	*dictionary;

	fp = fopen(dictfile, "r");
	if (fp == NULL)
		return (NULL);
	width = ft_file_width(fp) + 1;
	line = malloc(sizeof(char) * (width));
	line[0] = '\0';
	line[width - 1] = '\0';
	rewind(fp);
	dictionary = malloc(sizeof(t_dict) * (ft_file_height(fp, line, width) + 1));
	if (dictionary == NULL)
	{
		free(line);
		return (NULL);
	}
	rewind(fp);
	dictionary = ft_set_dict(dictionary, fp, line, width);
	fclose(fp);
	free(line);
	return (dictionary);
}
