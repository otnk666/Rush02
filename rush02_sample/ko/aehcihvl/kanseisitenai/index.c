











#include "rush02.h"


int		ft_craete_index(int fd, char *str, char letter)
{
	int		i;
	char	*buf;
	char	*new;

	buf = malloc(sizeof(char) * 256);
	if (!buf)
		return(0);
	if (!(ft_fgets(fd, buf, letter)))
		return (0);
	if (str[0] == '\0')
		return (0);
	while (!check_str_k_v(buf, letter))
	{
		new = add_buf(buf);
		free(buf);
		if (!new)
			return(0);
		buf = new;
		if (!(ft_fgets(fd, buf, letter)))
			return (0);
	}
	str = remove_letter(buf, letter);
	free(buf);
	return (1);
}

/*
** create new index
*/

t_index	*add_index(int fd, char letter)
{
	t_index *new_index;

	new_index = malloc(sizeof(t_index) * 1);
	if (!new_index)
		return (0);
	if (!(ft_craete_index(fd, new_index->key, letter)))
		return (0);
	if (!(ft_craete_index(fd, new_index->value, letter)))
		return (0);
	new_index->next_index = add_index(fd, letter);
	return (new_index);
}

/*
** free memorys
*/

void	free_index(t_index *current_index)
{
	t_index *next_index;

	while (1)
	{
		next_index = current_index->next_index;
		free(current_index);
		if (next_index == 0)
			break;
		current_index = next_index;
	}
}

