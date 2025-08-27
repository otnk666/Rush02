











#include <unistd.h>
#include <fcntl.h>
#include "ft_library.h"

extern	int g_is_derror;

int		ft_spacecheck(char c)
{
	if (c == '\t' || c == '\n')
		return (1);
	else if (c == '\v' || c == '\f')
		return (1);
	else if (c == '\r' || c == ' ')
		return (1);
	else
		return (0);
}

char	*ft_strstr(char *str, char *to_find)
{
	int		i;
	int		t;
	int		j;

	i = 0;
	if (to_find[i] == '\0')
		return (str);
	while (str[i])
	{
		j = i;
		t = 0;
		while (t < ft_strlen(to_find))
		{
			if (str[j] != to_find[t])
				break ;
			j++;
			t++;
			if (t == ft_strlen(to_find))
				return (&str[i]);
		}
		i++;
	}
	return (0);
}

void	ft_print_value(char *want_row)
{
	if (want_row != NULL)
	{
		want_row = ft_strstr(want_row, ":");
		while (ft_spacecheck(*(++want_row)))
			;
		while (*want_row != '\n')
		{
			write(1, want_row++, 1);
		}
	}
	else
		write(2, "Dict Error\n", 11);
}

void	search_num(char *str, char *file)
{
	char	buf[30000];
	int		fd;
	int		size;
	char	*want_row;

	if ((fd = open(file, O_RDONLY)) == -1)
	{
		write(2, "Dict Error\n", 11);
		g_is_derror = 1;
		return ;
	}
	while ((size = read(fd, buf, 30000)))
	{
		if (size == -1)
		{
			write(2, "Dict Error\n", 11);
			g_is_derror = 1;
			return ;
		}
		want_row = ft_strstr(buf, str);
		ft_print_value(want_row);
	}
	close(fd);
}
