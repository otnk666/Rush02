











#include <stdlib.h>

char	*get_str_start(char *str)
{
	int i;

	i = 0;
	while (str[i] != '\0' && str[i] == ' ')
	{
		i++;
	}
	while (str[i] != '\0' && str[i] == ':')
	{
		i++;
	}
	while (str[i] != '\0' && str[i] == ' ')
	{
		i++;
	}
	return (&str[i]);
}

int		get_str_count(char *str)
{
	int i;

	i = 0;
	while (str[i] != '\0')
	{
		if (str[i] == ' ')
			;
		else if (str[i] == '\n')
		{
			return (i);
		}
		i++;
	}
	return (0);
}

char	*error_dict(void)
{
	char *s;

	s = malloc(1);
	s[0] = 0;
	return (s);
}
