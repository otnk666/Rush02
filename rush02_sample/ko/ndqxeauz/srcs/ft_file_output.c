











#include <stdio.h>
#include "ft_dictionary_str.h"
#include "ft.h"

int				ft_strcmp(char *s1, char *s2)
{
	int i;
	int diff;

	i = 0;
	diff = 0;
	while (s2[i])
	{
		diff = s1[i] - s2[i];
		if (diff != 0)
			return (0);
		i++;
	}
	return (1);
}

int				ft_search(t_dict *dictionary, char *key)
{
	while (dictionary->value)
	{
		if (ft_strcmp(dictionary->key, key))
		{
			ft_putstr(dictionary->value);
			return (1);
		}
		dictionary++;
	}
	return (0);
}

t_dict			get_dict(char *line)
{
	char	**split;
	t_dict	*data;

	split = ft_split(line, ": ");
	data = malloc(sizeof(char));
	data->key = split[0];
	data->value = split[1];
	return (*data);
}

int				main(int argc, char **argv)
{
	int		i;
	int		n;
	t_dict	*tab;
	FILE	*fp;
	char	s[256];

	(void)argc;
	if ((fp = fopen("numbers.dict", "r")) == NULL)
		printf("file open error!!\n");
	i = 0;
	while (fgets(s, 256, fp) != NULL)
		i++;
	tab = malloc(sizeof(t_dict) * (i + 1));
	n = 0;
	fclose(fp);
	fp = fopen("numbers.dict", "r");
	while (fgets(s, 256, fp) != NULL)
	{
		tab[n] = get_dict(s);
		n++;
	}
	ft_search(tab, argv[1]);
	fclose(fp);
	return (0);
}
