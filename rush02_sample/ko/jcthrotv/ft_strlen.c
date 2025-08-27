











int		ft_strlen(const char *s)
{
	int	len;

	len = 0;
	while (*s++ && s)
		len++;
	return (len);
}
