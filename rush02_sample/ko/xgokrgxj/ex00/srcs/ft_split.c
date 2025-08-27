











#include "../includes/ft.h"

int		ft_strlen(char *str)
{
	int i;

	i = 0;
	while (str[i] != '\0')
		i++;
	return (i);
}

int		is_sep(char c, char *charset)
{
	int i;

	i = 0;
	while (charset[i])
	{
		if (c == charset[i])
			return (1);
		i++;
	}
	return (0);
}

char	**set_word(char *str, char *charset, char **words, int count)
{
	int i;
	int j;
	int index;

	index = 0;
	i = 0;
	while (str[i] && index < count)
	{
		j = 0;
		while (is_sep(str[i], charset) && str[i] != '\0')
			i++;
		while (!(is_sep(str[i], charset)) && str[i] != '\0')
			words[index][j++] = str[i++];
		words[index][j] = '\0';
		index++;
	}
	return (words);
}

int		w_count(char *str, char *charset)
{
	int i;
	int count;

	i = 0;
	if (str[0] == '\0')
		return (0);
	if (is_sep(str[0], charset))
		count = 0;
	else
		count = 1;
	while (str[i] != '\0')
	{
		if (is_sep(str[i], charset))
			if (str[i + 1] != '\0' && !is_sep(str[i + 1], charset))
				count++;
		i++;
	}
	return (count);
}

char	**ft_split(char *str, char *charset)
{
	int		i;
	int		count;
	char	**words;

	i = 0;
	count = w_count(str, charset);
	if (!(words = (char **)malloc(sizeof(char *) * (count + 1))))
		return (NULL);
	while (i < count)
	{
		if (!(words[i] = (char *)malloc(sizeof(char) * (ft_strlen(str) + 1))))
			return (NULL);
		i++;
	}
	if (count > 0)
		words = set_word(str, charset, words, count);
	if (!(words[count] = (char *)malloc(sizeof(char))))
		return (NULL);
	words[count] = 0;
	return (words);
}
