











#include "rush02.h"

/*
** puls buf memory
*/

char	*add_buf(char *buf)
{
	char	*new;
	char	*tmp;
	int		i;

	new = malloc(sizeof(char) * (ft_strlen(buf) * 2));
	if (!new)
		return (new);
	i = 0;
	while (buf[i] != '\0')
	{
		new[i] = buf[i];
		i++;
	}
	new[i] = '\0';
	return (new);
}

/*
** count string len
** return : len
*/

int		ft_strlen(char *str)
{
	int i;

	i = 0;
	while (str[i] != '\0')
		i++;
	return (i);
}

/*
** creat formal str
** return : formal str
*/

char	*remove_letter(char *buf, char letter)
{
	int		buf_i;
	int		char_count;
	char	*new;

	new = malloc(sizeof(char) * (ft_strlen(buf) + 1));
	buf_i = 0;
	while (buf[buf_i] != '\0')
	{
		if (!is_space(buf[buf_i]) || buf[buf_i] != letter)
			new[char_count] = buf[buf_i];
		buf_i++;
	}
	new[char_count] = '\0';
	return (new);
}

/*
** cheak char
** true : space, tab etc...
*/

int		is_space(int c)
{
	return (c == '\t' || c == '\v' ||
	c == '\f' || c == '\r' || c == ' ' ? 1 : 0);
}
