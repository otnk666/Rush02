











#include <stdlib.h>

void	del_space_last(char *str, int flg_last)
{
	int i;

	i = 0;
	if (flg_last)
	{
		while (str[i])
			i++;
		str[i - 1] = '\0';
	}
}

void	free_words(char **words, int size)
{
	int i;

	i = 0;
	while (i < size)
	{
		free(words[i]);
		i++;
	}
	free(words);
}
