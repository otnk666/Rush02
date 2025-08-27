











#include "rush02.h"

int		ft_strcmp(char *s1, char *s2)
{
	int i;
	int ret;

	i = 0;
	while (1)
	{
		if (s1[i] != s2[i])
		{
			ret = s1[i] - s2[i];
			return (ret);
		}
		if (s1[i] == '\0' && s2[i] == '\0')
			break ;
		++i;
	}
	return (0);
}

void	put_comment(char *str)
{
	int i;

	i = 0;
	while (str[i] != '\0')
	{
		write(1, &str[i], 1);
		++i;
	}
}

void	search(char *to_find, t_dict *dictionary)
{
	int i;

	i = 0;
	while (dictionary[i].num != NULL)
	{
		if (ft_strcmp(to_find, dictionary[i].num) == 0)
		{
			put_comment(dictionary[i].comment);
			break ;
		}
		++i;
	}
}
