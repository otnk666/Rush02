











char	*ft_strcat(char *dest, char *src)
{
	char *startptr;

	startptr = dest;
	while (*dest++ != '\0')
	{
		;
	}
	(void)*dest--;
	while ((*dest++ = *src++) != '\0')
	{
		;
	}
	return (startptr);
}

char	*ft_strcpy(char *dest, char *src)
{
	int i;

	i = 0;
	while (*(src + i) != '\0')
	{
		*(dest + i) = *(src + i);
		i++;
	}
	*(dest + i) = '\0';
	return (dest);
}

char	*ft_strncpy(char *dest, char *src, unsigned int n)
{
	char			*p;
	unsigned int	ii;

	ii = n;
	p = dest;
	while (n > 0)
	{
		*(dest++) = '\0';
		n--;
	}
	dest = p;
	while (*src != '\0' && ii)
	{
		*(dest++) = *(src++);
		ii--;
	}
	return (p);
}

int	ft_strcmp(char *s1, char *s2)
{
	while (*s1 == *s2)
	{
		if (*s1 == '\0')
		{
			return (0);
		}
		s1++;
		s2++;
	}
	return (*s1 - *s2);
}

int		ft_strlen(char *str)
{
	int		i;
	char	c;

	i = 0;
	while (*(str + i) != '\0')
	{
		c = *(str + i);
		i++;
	}
	return (i);
}
