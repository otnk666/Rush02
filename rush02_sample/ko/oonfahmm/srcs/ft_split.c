











#include "../includes/ft_rush02.h"

char	*ft_strdup(char *src, int n)
{
	int		i;
	char	*dest;

	i = 0;
	dest = malloc(sizeof(char) * (n + 1));
	while (src[i] != '\0' && i < n)
	{
		dest[i] = src[i];
		i++;
	}
	dest[i] = '\0';
	return (dest);
}

int		is_match_charset(char *charset, char c)
{
	int	i;

	i = 0;
	while (charset[i] != '\0')
	{
		if (charset[i] == c || c == '\0')
			return (1);
		i++;
	}
	return (0);
}

int		get_words_cnt(char *str, char *charset)
{
	int	i;
	int	word_flg;
	int	word_cnt;

	i = 0;
	word_flg = 0;
	word_cnt = 0;
	while (str[i] != '\0')
	{
		if (is_match_charset(charset, str[i]))
			word_flg = 0;
		else
		{
			if (!(word_flg))
			{
				word_cnt++;
				word_flg = 1;
			}
		}
		i++;
	}
	return (word_cnt);
}

char	**ft_split(char *str, char *charset)
{
	int		i;
	int		j;
	int		k;
	char	**dest;

	i = 0;
	k = 0;
	if ((dest = (char **)malloc(sizeof(char *)
	* (get_words_cnt(str, charset) + 1))) == NULL)
		return (0);
	while (str[i] != '\0')
	{
		j = 0;
		while (!(is_match_charset(charset, str[i + j])))
			j++;
		if (j)
		{
			dest[k] = ft_strdup(&str[i], j);
			k++;
			i = i + j;
		}
		i++;
	}
	dest[k] = NULL;
	return (dest);
}
