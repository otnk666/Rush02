











#include <unistd.h>
#include <stdlib.h>
#include <ft_lib.h>
#include <stdio.h>
#include <fcntl.h>

unsigned long		ft_atoi(char *str)
{
	unsigned long	result;

	while (judge_whitespace(*str))
		str++;
	result = 0;
	while (judge_number(*str))
	{
		result *= 10;
		result += (*str) - '0';
		str++;
	}
	if (*str == '\0')
		return (result);
	return (-1);
}

void				ft_putstr(char *str)
{
	while (*str)
		write(1, str++, 1);
}

char				*ft_extarr(char *original, char *n_cont,
					unsigned int old_len, unsigned int len)
{
	char	*dest;

	if (!(dest = malloc((len + 1) * sizeof(char))))
		return (NULL);
	if (original != NULL)
		ft_strncpy(dest, original, old_len);
	ft_strncpy(dest + old_len, n_cont, (unsigned int)(len - old_len));
	return (dest);
}

char				**ft_split_space(char *str)
{
	int		index;
	int		word_count;
	char	*word_start;
	char	**array;

	word_count = ft_split_space_count(str);
	if (!(array = malloc((word_count + 1) * sizeof(char *))))
		return (NULL);
	index = 0;
	while (*str)
	{
		while (judge_whitespace(*str))
			str++;
		if (*str == '\0')
			break ;
		word_start = str;
		while (!judge_whitespace(*str) && *str != '\0')
			str++;
		array[index] = ft_strndup(word_start, str - word_start);
		index++;
	}
	array[index] = 0;
	return (array);
}

int					ft_split_space_count(char *str)
{
	int		count;

	count = 0;
	while (*str)
	{
		while (judge_whitespace(*str))
			str++;
		if (*str == '\0')
			break ;
		while (!judge_whitespace(*str) && *str != '\0')
			str++;
		count++;
	}
	return (count);
}
