











#include "includes/ft_rush02.h"

char	*search_value(t_dict *dict[], char *search_key)
{
	int	i;
	int	cnt;

	i = 0;
	cnt = 0;
	while (dict[i++])
		cnt++;
	i = 0;
	while (i < cnt)
	{
		if (ft_strcmp(dict[i]->key, search_key) == 0)
			return (dict[i]->value);
		i++;
	}
	return (0);
}

char	*trim(char *dest, char *src, int n)
{
	int	i;
	int	j;

	i = 1;
	j = 1;
	dest[0] = src[0];
	while (src[i] != '\0' && i < n)
	{
		if (!(src[i] == ' ' && src[i - 1] == ' '))
		{
			dest[j] = src[i];
			j++;
		}
		i++;
	}
	dest[j] = '\0';
	return (dest);
}

t_dict	*set_dict_param(char *str, int i, int count1, int count2)
{
	char	*dest;
	t_dict	*dict;

	if (count1 == 0)
		return (NULL);
	dict = malloc(sizeof(t_dict));
	dest = malloc(sizeof(char) * (count1 + 1));
	ft_strlcpy(dest, str, count1 + 1);
	dict->key = dest;
	dict->digit = ft_strlen(dict->key);
	dest = malloc(sizeof(char) * (count2 + 1));
	dict->value = trim(dest, &str[i], count2 + 1);
	return (dict);
}

t_dict	*extract_key_value(char *str)
{
	int		i;
	int		idx;
	int		count1;
	int		count2;

	i = 0;
	idx = 0;
	count1 = 0;
	count2 = 0;
	while (!(str[i] == '\t' || str[i] == '\n' || str[i] == '\v'
		|| str[i] == '\f' || str[i] == '\r' || str[i] == ' ' || str[i] == ':'))
	{
		if (!(str[i] >= '0' && str[i] <= '9'))
			return (0);
		else
			count1++;
		i++;
	}
	while (str[i] == '\t' || str[i] == '\n' || str[i] == '\v'
		|| str[i] == '\f' || str[i] == '\r' || str[i] == ' ' || str[i] == ':')
		i++;
	idx = i;
	while (str[i++] != '\0')
		count2++;
	return (set_dict_param(str, idx, count1, count2));
}

t_dict	**create_dict(char *buf)
{
	int		i;
	int		size;
	char	**c;
	t_dict	**dict;

	c = ft_split(buf, "\n");
	i = -1;
	size = 0;
	while (c[++i])
		size++;
	if (size == 0)
		return (err());
	dict = malloc(sizeof(t_dict) * (size + 1));
	i = -1;
	while (++i < size)
	{
		if ((dict[i] = extract_key_value(c[i])) == NULL)
			return (err());
	}
	return (dict);
}
