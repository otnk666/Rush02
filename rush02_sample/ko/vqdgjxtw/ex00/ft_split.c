











#include <stdlib.h>

char	*ft_strncpy(char *dest, char *src, int start, int end)
{
	int i;

	dest = malloc(sizeof(char) * (end - start) + 2);
	i = 0;
	while ((src[start] != '\0') && (start <= end))
	{
		dest[i] = src[start];
		i++;
		start++;
	}
	dest[i] = '\0';
	return (dest);
}

int		is_contain(char c, char *base)
{
	int		i;

	i = 0;
	while (base[i] != '\0')
	{
		if (base[i] == c)
			return (1);
		i++;
	}
	return (0);
}

int		find_index(char *str, char *charset, int index, int type)
{
	int		i;

	i = index;
	while ((str[i] != '\0') && (is_contain(str[i], charset) == 1))
		i++;
	if (type == 1)
		return (i);
	else
	{
		while ((str[i] != '\0') && (is_contain(str[i], charset) == 0))
		{
			i++;
		}
		i--;
		return (i);
	}
}

int		count_words(char *str, char *charset)
{
	int		i;
	int		match;

	i = 0;
	match = 1;
	while ((str[i] != '\0') && (is_contain(str[i], charset) == 1))
		i++;
	while (str[i] != '\0')
	{
		if (is_contain(str[i], charset) == 1)
		{
			match++;
			if ((str[i + 1] != '\0') && (is_contain(str[i + 1], charset) == 1))
			{
				match--;
			}
		}
		i++;
	}
	if (is_contain(str[i - 1], charset) == 1)
		match--;
	return (match);
}

char	**ft_split(char *str, char *charset)
{
	int		i;
	int		list;
	int		start;
	int		end;
	char	**result;

	end = 0;
	list = count_words(str, charset);
	result = malloc(sizeof(char *) * list + 1);
	if (list == 0)
	{
		result[0] = malloc(sizeof(char *));
		result[0][0] = '\0';
		return (result);
	}
	i = 0;
	while (i < list)
	{
		start = find_index(str, charset, end, 1);
		end = find_index(str, charset, end, 2);
		result[i] = ft_strncpy(result[i], str, start, end++);
		i++;
	}
	result[i] = NULL;
	return (result);
}
