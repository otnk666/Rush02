











#include "../includes/ft_rush.h"

int			is_sep(char c, char *charset)
{
	int		i;

	i = 0;
	while (charset[i])
	{
		if (c == charset[i++])
			return (1);
	}
	return (0);
}

int			count_word(char *str, char *charset)
{
	int		i;
	int		allow_flg;
	int		words;

	i = 0;
	allow_flg = 1;
	words = 0;
	while (str[i])
	{
		if (!(is_sep(str[i], charset)) && allow_flg == 1)
		{
			words++;
			allow_flg = 0;
		}
		else if (is_sep(str[i], charset))
			allow_flg = 1;
		i++;
	}
	return (words);
}

int			word_length(char *str, char *charset)
{
	int		length;

	length = 0;
	while (str[length])
	{
		if (is_sep(str[length], charset))
			return (length);
		length++;
	}
	return (length);
}

char		**ft_split(char *str, char *charset)
{
	char	**arr;
	int		allow_flg;
	int		i;
	int		j;
	int		length;

	arr = (char **)malloc((count_word(str, charset) + 1) * sizeof(char *));
	i = -1;
	j = 0;
	allow_flg = 1;
	while (str[++i])
	{
		if (!(is_sep(str[i], charset)) && allow_flg == 1)
		{
			length = word_length(&str[i], charset);
			arr[j] = malloc((length + 1) * sizeof(char));
			arr[j] = ft_strncpy(arr[j], &str[i], length);
			j++;
			allow_flg = 0;
		}
		else if (is_sep(str[i], charset))
			allow_flg = 1;
	}
	arr[j] = 0;
	return (arr);
}
