











#include <stdlib.h>
#include "function.h"

int		g_i = 0;
char	*g_output = NULL;

void	ft_read_words(char *str)
{
	if (g_i == 0)
	{
		g_output = malloc(sizeof(char) * 1042);
		if (g_output == NULL)
			return ;
	}
	while (*str)
	{
		g_output[g_i] = *str;
		g_i++;
		str++;
	}
	g_output[g_i++] = ' ';
}

void	ft_output(void)
{
	int i;

	i = 0;
	while (i < g_i - 1)
	{
		ft_putchar(g_output[i]);
		i++;
	}
	ft_putchar('\n');
	free(g_output);
}
