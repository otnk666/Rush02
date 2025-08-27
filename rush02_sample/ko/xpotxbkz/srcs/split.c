











#include "../includes/rush02.h"

char	*get_first_char(char **str, char delimitor, int piece_num)
{
	if (piece_num == 0)
		return (*str);
	while (**str)
	{
		if (**str != delimitor && *(*str - 1) == delimitor)
			return (*str);
		*str = *str + 1;
	}
	return (NULL);
}

int		count_piece(char *str, char delimitor)
{
	int		piece_num;

	piece_num = 0;
	while (get_first_char(&str, delimitor, piece_num))
	{
		str++;
		piece_num++;
	}
	return (piece_num);
}

char	**split(char *str, char delimitor)
{
	int		piece_num;
	char	**pieces;
	int		i;
	char	*tmp;

	piece_num = count_piece(str, delimitor);
	pieces = (char **)malloc((piece_num + 1) * sizeof(char **));
	if (pieces == NULL)
		return (NULL);
	tmp = str;
	i = 0;
	while (i < piece_num)
	{
		pieces[i] = get_first_char(&str, delimitor, i);
		str = str + 1;
		i++;
	}
	pieces[i] = NULL;
	replace_char(tmp, delimitor, 0);
	return (pieces);
}
