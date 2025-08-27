











#include <stdlib.h>

int		ft_is_separator(char c, char *charset)
{
	while (*charset)
	{
		if (c == *charset)
			return (1);
		charset++;
	}
	return (0);
}

int		ft_count_splits(char *str, char *charset)
{
	int button;
	int splits;

	splits = 0;
	button = 1;
	while (*str)
	{
		if (button && !(ft_is_separator(*str, charset)))
		{
			splits++;
			button = 0;
		}
		else if (ft_is_separator(*str, charset))
			button = 1;
		str++;
	}
	return (splits);
}

void	ft_malloc_words(char **split_words, char *str, char *charset)
{
	int i;
	int memory;

	i = 0;
	memory = 0;
	while (*str || memory)
	{
		if ((memory && !*str) || (memory && ft_is_separator(*str, charset)))
		{
			split_words[i] = malloc(sizeof(char) * (memory + 1));
			if (split_words[i] == NULL)
				return ;
			split_words[i][memory] = '\0';
			if (!*str)
				return ;
			i++;
			memory = 0;
		}
		if (!(ft_is_separator(*str, charset)))
			memory++;
		str++;
	}
}

void	ft_write_words(char **split_words, char *str, char *charset)
{
	int i;
	int c;

	i = 0;
	c = 0;
	while (*str)
	{
		if (!(ft_is_separator(*str, charset)))
			split_words[i][c++] = *str;
		if (c && ft_is_separator(*str, charset))
		{
			c = 0;
			i++;
		}
		str++;
	}
}

char	**ft_split(char *str, char *charset)
{
	int		splits;
	char	**split_words;

	splits = ft_count_splits(str, charset);
	split_words = malloc(sizeof(char *) * (splits + 1));
	if (split_words == NULL)
		return (NULL);
	split_words[splits] = 0;
	ft_malloc_words(split_words, str, charset);
	ft_write_words(split_words, str, charset);
	return (split_words);
}
