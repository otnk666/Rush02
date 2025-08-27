











#ifndef FT_PUTSTR_C
# define FT_PUTSTR_C

# include <unistd.h>

void	ft_putstr(char *str)
{
	unsigned int i;

	i = 0;
	while (str[i] != 0)
		i++;
	write(STDOUT_FILENO, str, i);
}

#endif
