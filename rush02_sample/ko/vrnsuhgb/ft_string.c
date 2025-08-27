











#include "rush02.h"

char	*ft_fgets(int fd, char letter)
{
	int		i;
	char	*buf;
	int		flag;

	buf = malloc(sizeof(char) * 256);
	i = 0;
	flag = 1;
	while (flag)
	{
		read(fd, &buf[i], 1);
		if (buf[i] == letter || buf[i] == '\n' || buf[i] == '\0')
			flag = 0;
		i++;
	}
	buf[i] = '\0';
	return (buf);
}

void	ft_strcat(char *buf, char *new, char letter)
{
	int		i;

	i = 0;
	while (*buf != '\0' && *buf != letter)
	{
		if (!is_space(*buf))
		{
			new[i] = *buf;
			i++;
		}
		buf++;
	}
	new[i] = '\0';
}

void	ft_putstr(char *str)
{
	int i;

	i = 0;
	while (str[i] != '\0')
		i++;
	write(STDOUT_FILENO, str, i);
}

int		is_space(int c)
{
	return (c == '\t' || c == '\v' ||
	c == '\f' || c == '\r' || c == ' ' ? 1 : 0);
}
