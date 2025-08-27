











#ifndef FT_STRCPY_C
# define FT_STRCPY_C

char	*ft_strcpy(char *dest, char *src)
{
	int				i;

	i = 0;
	while (*src != 0)
	{
		*dest = *src;
		dest++;
		src++;
		i++;
	}
	*dest = *src;
	dest -= i;
	return (dest);
}

char	*ft_strncpy(char *dest, char *src, unsigned int n)
{
	unsigned int i;
	unsigned int s;

	s = 0;
	while (src[s] != '\0')
	{
		s++;
	}
	i = 0;
	while (i < n)
	{
		if (i < s)
			dest[i] = src[i];
		else
			dest[i] = '\0';
		i++;
	}
	return (dest);
}

#endif
