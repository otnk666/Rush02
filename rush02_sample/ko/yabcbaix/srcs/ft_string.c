











#include <stdlib.h>

int		ft_strlen(char *num_str)
{
	int length;

	length = 0;
	while (num_str[length] != '\0')
		length++;
	return (length);
}

char	*ft_strndup(char *src, int size)
{
	char	*dest;
	int		length;
	int		i;

	length = 0;
	while (src[length] && length < size + 1)
		length++;
	if (!(dest = (char *)malloc((size + 1) * sizeof(char))))
		return ((void *)0);
	i = 0;
	while (i < size)
	{
		dest[i] = src[i];
		i++;
	}
	dest[i] = '\0';
	return (dest);
}

int		ft_strcmp(char *s1, char *s2)
{
	while ((*s1 == *s2) && *s1)
	{
		s1++;
		s2++;
	}
	if (*s1 == *s2)
	{
		return (0);
	}
	else
	{
		return (unsigned char)*s1 - (unsigned char)*s2;
	}
}

char	*ft_strcat(char *dest, char *src)
{
	char *p;

	p = dest;
	while (*dest != '\0')
	{
		dest++;
	}
	while (*src != '\0')
	{
		*dest = *src;
		dest++;
		src++;
	}
	*dest = '\0';
	return (p);
}

void	*ft_strcpy(char *dest, char *src)
{
	char	*head;

	head = dest;
	while (*src != '\0')
	{
		*dest = *src;
		dest++;
		src++;
	}
	*dest = '\0';
	return (head);
}
