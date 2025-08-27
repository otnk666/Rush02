











char	*ft_strcpy(char *dest, char *src)
{
	char *s;

	s = dest;
	while (*src)
		*dest++ = *src++;
	*dest = '\0';
	return (s);
}
