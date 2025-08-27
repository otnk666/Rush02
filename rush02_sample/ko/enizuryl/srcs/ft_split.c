











#include <stdlib.h>

int		get_str_length(char *str)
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
	while (charset[i] != '\0')
	{
		if (c == charset[i])
			return (1);
		i++;
	}
	return (0);
}

int		is_first_word(char c, char before, char *charset)
{
	if (!is_sep(c, charset) && is_sep(before, charset))
		return (1);
	else
		return (0);
}

int		gwcount(char *str, char *charset)
{
	int i;
	int words_count;

	i = 0;
	words_count = 0;
	while (str[i] != '\0')
	{
		if (is_first_word(str[i], str[i - 1], charset)
				|| (!is_sep(str[i], charset) && i == 0))
			words_count++;
		i++;
	}
	return (words_count);
}

char	**ft_split(char *str, char *charset)
{
	char	**words;
	int		i;
	int		j;
	int		index;
	int		str_length;

	str_length = get_str_length(str);
	words = (char **)malloc((gwcount(str, charset) + 1) * sizeof(char *));
	index = 0;
	j = 0;
	i = -1;
	while (str[++i] != '\0')
	{
		if (!is_sep(str[i], charset))
		{
			if (i == 0 || is_first_word(str[i], str[i - 1], charset))
				words[index] = (char *)malloc(str_length * sizeof(char));
			words[index][j] = str[i];
			words[index][++j] = '\0';
		}
		else if (i > 0 && !is_sep(str[i - 1], charset) && ++index)
			j = 0;
	}
	words[gwcount(str, charset)] = 0;
	return (words);
}
