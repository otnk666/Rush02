











#include "rush02.h"

/*
** return value : 0 file end
** return value : 1 fgets success
*/

int	ft_fgets(int fd, char *buf, char letter)
{
	int		i;
	int		flag;

	i = 0;
	flag = 1;
	while (flag)
	{
		if (!(read(fd, &buf[i], 1)))
			return (0);
		if (buf[i] == '\n' || buf[i] == letter)
			break ;
		i++;
	}
	buf[i + 1] = '\0';
	return (i);
}

/*
** check str
** to_find letter or '\n'
*/

int	check_str_k_v(char *str, char letter)
{
	int i;

	i = 0;
	while (str[i] != '\0')
	{
		if (str[i] == letter || str[i] == '\n')
			return (1);
		i++;
	}
	return (0);
}
