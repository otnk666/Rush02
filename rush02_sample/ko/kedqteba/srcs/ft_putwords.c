











#include "../includes/rush02.h"

void	ft_putwords(char **words, int powerm)
{
	int i;
	int lwords;

	lwords = lenwords(words);
	i = 0;
	while (words[i] != NULL)
	{
		if (powerm == 1 && (lwords - 1) == i)
			ft_putstr(words[i]);
		else
		{
			ft_putstr(words[i]);
			ft_putstr(" ");
		}
		i++;
	}
}
