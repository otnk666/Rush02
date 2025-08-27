











#include "rush02.h"

t_index	*search_index(char *src, t_index *content)
{
	int		i;
	t_index	*result;

	i = 0;
	result = content;
	while (result != 0)
	{
		if (ft_strmatch(result->key, src) == 0)
		{
			return (result);
		}
		result = result->next_index;
	}
	return (0);
}

int		search_ones(char *source, char *ones, t_index *first)
{
	t_index	*result;

	if (source[2] != '0')
	{
		ones[0] = source[2];
		result = search_index(ones, first);
		if (result == 0)
		return (-1);
	}
	return (0);
}

int		search_tens(char *source, char *tens, char *ones, t_index *first)
{
	t_index	*ten_result;
	t_index	*one_result;

	if (source[1] >= '2')
	{
		tens[0] = source[1];
		if (source[2] != '0')
		{
			ones[0] = source[2];
		}
		ten_result = search_index(tens, first);
		if (ten_result == 0)
			return (-1);
		if (source[2] != '0')
		{
			one_result = search_index(ones, first);
			if (one_result == 0)
				return (-1);
		}
	}
	else if (source[1] == '1')
	{
		tens[0] = source[1];
		tens[1] = source[2];
		ten_result = search_index(tens, first);
		if (ten_result == 0)
			return (-1);
	}
	else if (source[1] == '0')
	{
		if (search_ones(source, ones, first) == -1)
			return (-1);
	}
	return (0);
}

int		search_hundreds(char *source, char *hundreds, t_index *first)
{
	t_index	*result;
	char 	tens[3];
	char	ones[2];

	tens[2] = '\0';
	tens[1] = '0';
	ones[1] = '\0';
	if (source[0] != '0')
	{
		hundreds[0] = source[0];
		result = search_index(hundreds, first);
		if (result == 0)
			return (-1);
		if (search_index("100", first) == 0)
			return (-1);
	}
	if (search_tens(source, tens, ones, first) == -1)
		return (-1);
	return (0);
}
