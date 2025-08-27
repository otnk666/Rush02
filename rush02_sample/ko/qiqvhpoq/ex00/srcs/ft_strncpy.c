











char		*ft_strncpy(char *dest, char *src, unsigned int n)
{
	char	*dest_first_address;

	dest_first_address = dest;
	while (*src != '\0' && n > 0)
	{
		*dest++ = *src++;
		n--;
		if (n == 0)
		{
			break ;
		}
	}
	*dest++ = '\0';
	return (dest_first_address);
}
