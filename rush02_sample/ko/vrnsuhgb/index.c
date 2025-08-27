











#include "rush02.h"

char	*ft_craet_index(char *buf, char letter)
{
	int		i;
	char	*new;

	if (buf[0] == '\0')
		return (buf);
	i = 0;
	while (buf[i] != '\0')
		i++;
	new = malloc(sizeof(char) * i + 1);
	ft_strcat(buf, new, letter);
	free(buf);
	return (new);
}

t_index	*add_list(int fd, char letter)
{
	t_index *pnew_index;

	pnew_index = malloc(sizeof(t_index) * 1);
	if (!pnew_index)
		return (0);
	pnew_index->key = ft_craet_index(ft_fgets(fd, letter), letter);
	if (pnew_index->key[0] == '\0')
	{
		free(pnew_index->key);
		free(pnew_index);
		return (0);
	}
	pnew_index->value = ft_craet_index(ft_fgets(fd, letter), letter);
	pnew_index->next_index = add_list(fd, letter);
	return (pnew_index);
}
