











#include "rush02.h"

void	ft_putchar(char *str)
{
	int i;

	i = 0;
	if (str[i] == '\n')
		i++;
	while (str[i] != ':')
		i++;
	i++;
	while (str[i] == ' ')
		i++;
	while (str[i] != '\n')
	{
		write(1, &str[i], 1);
		i++;
	}
}

int		main(int argc, char **argv)
{
	char	*buf;
	char	*str;
	int		i;

	buf = (char*)malloc(sizeof(char) * 3001);
	if (argc == 3)
		i = 2;
	else if (argc == 2)
		i = 1;
	else
	{
		write(1, "Error\n", 6);
		return (0);
	}
	if (!(f_read(f_open(argc, argv), buf)))
	{
		write(1, "\n", 1);
		return (0);
	}
	str = first_check(buf, argv[i]);
	if (str)
	{
		str = ft_strstr(buf, argv[i]);
		ft_putchar(str);
	}
	write(1, "\n", 1);
	return (0);
}
