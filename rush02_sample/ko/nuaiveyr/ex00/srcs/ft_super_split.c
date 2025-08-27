











#include "../includes/ft.h"

int		count_spaces(char *str)
{
	int i;

	i = 0;
	while (str[i] == ' ' && str[i] != '\0')
		i++;
	return (i);
}

char	**super_set_word(char *str, char **words, int count)
{
	int i;
	int j;
	int index;

	i = -1;
	index = 0;
	while (str[++i] != '\0' && index < count)
	{
		j = 0;
		while (str[i] != '\n' && str[i] != '\0')
		{
			while (str[i] != ':' && str[i] != ' ')
				words[index][j++] = str[i++];
			i += count_spaces(&str[i]);
			words[index++][j] = '\0';
			j = 0;
			i++;
			i += count_spaces(&str[i]);
			while (str[i] != '\n' && str[i] != '\0')
				words[index][j++] = str[i++];
			words[index][j] = '\0';
		}
		(str[i + 1] != '\n') ? index++ : 0;
	}
	return (words);
}

int		super_w_count(char *str)
{
	int i;
	int count;

	i = 0;
	count = 0;
	while (str[i] != '\0')
	{
		if (str[i] == '\n' && str[i + 1] != '\n')
			count += 2;
		i++;
	}
	if (count == 0)
		return (0);
	else
		return (count + 2);
}

char	**super_split(char *str)
{
	int		i;
	int		count;
	char	**words;

	i = 0;
	count = super_w_count(str);
	if (!(words = (char **)malloc(sizeof(char *) * (count + 1))))
		return (NULL);
	while (i < count)
	{
		if (!(words[i] = (char *)malloc(sizeof(char) * 100)))
			return (NULL);
		i++;
	}
	if (count > 0)
		words = super_set_word(str, words, count);
	if (!(words[count] = (char *)malloc(sizeof(char))))
		return (NULL);
	words[count] = 0;
	return (words);
}
