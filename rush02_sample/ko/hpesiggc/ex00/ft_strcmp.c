











#ifndef FT_STRCMP_C
# define FT_STRCMP_C

/*
** why "(*s1 != 0 || *s2 != 0)" ?
** e.g. compare "123" to "1234", "123" < "1234"
*/

int	ft_strcmp(char *s1, char *s2)
{
	while (*s1 != 0 || *s2 != 0)
	{
		if (*s1 > *s2)
			return (1);
		else if (*s1 < *s2)
			return (-1);
		s1++;
		s2++;
	}
	return (0);
}

#endif
