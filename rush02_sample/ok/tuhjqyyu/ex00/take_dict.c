











#include "ft.h"

int		ft_sort_dict_array(t_split **s_dict, t_split **s_new_dict, long int i)
{
	long int j;

	while ((*s_dict)[i].key)
	{
		j = 0;
		while ((*s_new_dict)[j].key)
		{
			if (ft_strcmp((*s_new_dict)[j].key, (*s_dict)[i].key) == 0)
			{
				(*s_dict)[i].flag++;
				free((*s_dict)[i].value);
				(*s_dict)[i].value = ft_strdup((*s_new_dict)[j].value, -1);
			}
			j++;
		}
		if ((*s_dict)[i].flag != 1)
		{
			ft_free_t_array(s_dict);
			ft_free_t_array(s_new_dict);
			return (0);
		}
		i++;
	}
	return (1);
}

int		ft_arrt_to_split(char *p, t_split **split_dict)
{
	long int	i;
	char		**split;

	split = ft_split(p, "\n", 0);
	free(p);
	if (split == NULL)
		return (0);
	i = 0;
	while (split[i])
		i++;
	i++;
	if ((*split_dict = (t_split *)malloc(sizeof(t_split) * i)) == NULL)
	{
		ft_free_array(&split);
		return (0);
	}
	if ((ft_row_split(&split, split_dict)) == 0)
		return (0);
	return (1);
}

int		ft_dict_to_array(char *p, t_dict *dict, char *new_p)
{
	t_split *split_dict;
	t_split *split_new_dict;

	if (ft_arrt_to_split(p, &split_dict) == 0)
		return (0);
	if (new_p != NULL)
	{
		if (ft_arrt_to_split(new_p, &split_new_dict) == 0)
		{
			ft_free_t_array(&split_dict);
			return (0);
		}
		if (ft_sort_dict_array(&split_dict, &split_new_dict, 0) == 0)
			return (0);
		ft_free_t_array(&split_new_dict);
	}
	if (ft_split_to_dict(dict, &split_dict) == 0)
	{
		ft_free_t_array(&split_dict);
		return (0);
	}
	ft_free_t_array(&split_dict);
	return (1);
}

int		ft_read(long int fd, char **p, char *file, long int rc)
{
	char		buff[1000];
	long int	i;

	i = 1;
	while ((rc = read(fd, buff, 1000)) > 0)
		i++;
	if (rc < 0)
		return (0);
	i *= 1000;
	if ((*p = (char *)malloc(sizeof(char) * i)) == NULL)
		return (0);
	close(fd);
	if (file == NULL)
		fd = open(DICT, 0);
	else
		fd = open(file, 0);
	if (read(fd, *p, i) <= 0 || fd < 0)
	{
		free(*p);
		return (0);
	}
	return (1);
}

int		take_dict(t_dict *dict, char *file)
{
	char		*p;
	int			fd;
	char		*new_p;

	if ((fd = open(DICT, 0)) < 0)
		return (0);
	if (ft_read(fd, &p, NULL, 0) == 0)
		return (0);
	if (file != NULL)
	{
		if ((fd = open(file, 0)) < 0)
			return (0);
		if (ft_read(fd, &new_p, file, 0) == 0)
			return (0);
	}
	else
		new_p = NULL;
	dict->ones[10] = NULL;
	dict->twos[11] = NULL;
	dict->tens[10] = NULL;
	dict->pows[13] = NULL;
	if (!ft_dict_to_array(p, dict, new_p))
		return (0);
	return (1);
}
