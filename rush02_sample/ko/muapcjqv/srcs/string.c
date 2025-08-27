











#include "rush02.h"

int		string_length(const char *str)
{
	int				length;

	length = 0;
	while (*str++ != '\0')
	{
		length++;
	}
	return (length);
}

void	ft_putstr(char *str)
{
	while (*str != '\0')
	{
		write(1, str, 1);
		++str;
	}
}

int		split_string(char *dst[], char *src, char delim)
{
	int				count;

	count = 0;
	while (1)
	{
		while (is_delimiter(*src, delim))
			src++;
		if (*src == '\0')
			break ;
		dst[count++] = src;
		while (*src && !is_delimiter(*src, delim))
			src++;
		if (*src == '\0')
			break ;
		*src++ = '\0';
	}
	return (count);
}

int		compare_string(char *s1, char *s2)
{
	while (*s1 == *s2)
	{
		s1++;
		s2++;
		if (*s1 == '\0')
		{
			if (*s2 == '\0')
			{
				return (0);
			}
			else
			{
				return (1);
			}
		}
	}
	return (*s1 - *s2);
}

char	*copy_string(char *s1, char *s2)
{
	int				i;

	s2 = trim(s2);
	i = 0;
	while (*s2 != '\0')
	{
		*s1++ = *s2++;
	}
	*(s1 + 1) = '\0';
	return (s1);
}
