











#include <stdio.h>
#include <unistd.h>
#include <stdlib.h>
#include "ft_library.h"

extern	int g_is_derror;

int		ft_strlen(char *str)
{
	int i;

	i = 0;
	while (str[i] != '\0')
	{
		i++;
	}
	return (i);
}

char	*ft_strcat(char *dest, char *src)
{
	int		size;
	char	*temp;
	int		i;

	i = 0;
	temp = dest;
	size = ft_strlen(dest);
	while (src[i])
	{
		dest[size] = src[i];
		size++;
		i++;
	}
	dest[size] = '\0';
	return (temp);
}

int		ft_checkallzero(char *argv, char *file)
{
	int		i;

	i = 0;
	while (argv[i])
	{
		if (argv[i] != '0')
			return (0);
		i++;
	}
	search_num("0", file);
	if (g_is_derror == 0)
		write(1, "\n", 1);
	return (1);
}

void	ft_digitize(char *argv, char *file)
{
	int		length;
	char	*digargv;
	char	*zero;

	if (ft_checkallzero(argv, file) == 1)
		return ;
	length = ft_strlen(argv);
	if (length % 3 == 0)
		ft_decompose(argv, 0, length, file);
	else if (length % 3 == 1)
	{
		zero = "00";
		digargv = (char *)malloc(sizeof(char) * (ft_strlen(argv) + 3));
		digargv = ft_strcat(digargv, zero);
		digargv = ft_strcat(digargv, argv);
		ft_decompose(digargv, 0, length, file);
	}
	else
	{
		zero = "0";
		digargv = (char *)malloc(sizeof(char) * (ft_strlen(argv) + 2));
		digargv = ft_strcat(digargv, zero);
		digargv = ft_strcat(digargv, argv);
		ft_decompose(digargv, 0, length, file);
	}
}
