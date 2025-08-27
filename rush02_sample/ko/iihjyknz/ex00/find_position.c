











#include "rush02.h"

void	find_int_pos(char *str, int *first_pos, int *last_pos)
{
	int pos;

	if ('0' <= str[0] && str[0] <= '9')
		*first_pos = 0;
	else
		*first_pos = -1;
	if (*first_pos < 0)
		return ;
	pos = 1;
	while (!(str[pos] == ' ' || str[pos] == ':'))
	{
		if ('0' <= str[0] && str[0] <= '9')
			pos++;
		else
		{
			*last_pos = -1;
			return ;
		}
	}
	*last_pos = pos - 1;
}

void	find_str_pos(char *str, int *first_pos, int *last_pos)
{
	int i;

	i = 0;
	while (str[i] != '\n')
	{
		if (('a' <= str[i] && str[i] <= 'z') ||
		('A' <= str[i] && str[i] <= 'Z'))
		{
			*first_pos = i;
			break ;
		}
		i++;
	}
	while (('a' <= str[i] && str[i] <= 'z') || ('A' <= str[i] && str[i] <= 'Z'))
		i++;
	if (str[i] != '\0')
	{
		*first_pos = -1;
		*last_pos = -1;
	}
	else
		*last_pos = i - 1;
}
