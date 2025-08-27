











#include "ft_format.h"

int		key_error(char **key)
{
	if (!('0' <= **key && **key <= '9'))
		return (1);
	while ('0' <= **key && **key <= '9')
		(*key)++;
	while (**key == ' ')
		(*key)++;
	if (**key == ':')
		return (0);
	return (1);
}

int		value_error(char **value)
{
	while (**value == ' ')
		(*value)++;
	if (**value < 32 || **value == 127)
		return (1);
	while (32 <= **value && **value <= 126)
		(*value)++;
	if (**value == '\n')
		return (0);
	return (1);
}

int		ft_format_error(char *str)
{
	while (*str != '\0')
	{
		if (key_error(&str))
			return (1);
		str++;
		if (value_error(&str))
			return (1);
		while (*str == '\n')
			str++;
	}
	return (0);
}

void	delete_space(char *str)
{
	int		flag;
	char	*begin;
	char	*end;

	flag = 0;
	begin = str;
	end = begin;
	while (*end != '\0')
	{
		if (*end != ' ' || flag)
		{
			*begin++ = *end;
			if (*end == ':')
			{
				flag = 1;
				while (*(end + 1) == ' ')
					++end;
			}
			else if (*end == '\n')
				flag = 0;
		}
		++end;
	}
	*begin = '\0';
}

void	delete_empty_line(char *str)
{
	char	*begin;
	char	*end;

	begin = str;
	end = begin;
	while (*end != '\0')
	{
		if (*end == '\n' && *(end + 1) == '\n')
			++end;
		else
			*begin++ = *end++;
	}
	*begin = '\0';
}
