











#include <fcntl.h>
#include <stdio.h>
#include <unistd.h>
#include <stdlib.h>
#include "function.h"

char *file_read(char *str)//辞書ファイルへのパスを受け取りたい。
{
	int fd;
	int kazoeru;
	size_t mojisu;
	char buf[2];
	char *tmp;

	fd = open(str, O_RDONLY);
	if (fd == -1)
	{
		write(1, "Error\n", 6);
		return (0);
	}
	while ((kazoeru = read(fd, buf, 1)))
	{
		mojisu++;
	}
	fd = open(str, O_RDONLY);
	tmp = malloc(mojisu + 1);
	read(fd, tmp, 691);
	tmp[mojisu] = '\0';
	return (tmp);
}

int line_counter(char *str)
{
	int i;

	i = 0;
	while(*str)
	{
		if (*str == ':')
		{
			i++;
		}
		str++;
	}
	return (i);
}

int printable_counter(char *str)
{
	int i;
	while (*str >= 32 && *str <= 126)
	{
		i++;
		str++;
	}
	return (i);
}

int number_counter(char *str)
{
	int i;
	while (*str >= '0' && *str <= '9')
	{
		i++;
		str++;
	}
	return (i);
}

char	*ft_strncat(char *dest, char *src, unsigned int nb)
{
	char			*p;
	unsigned int	i;

	i = 0;
	p = dest;
	while (*p != '\0')
	{
		p++;
	}
	while (*src != '\0' && i < nb)
	{
		*p++ = *src++;
		i++;
	}
	*p = '\0';
	return (dest);
}

int	ft_isspace_colon(char *str)
{
	if (*str == ' ' || *str == '\t' || *str == '\n' || *str == '\v')
	{
		return (1);
	}
	else if (*str == '\f' || *str == '\r' || *str == ':')//コロン
	{
		return (1);
	}
	return (0);
}

dic *dic_creator(char *str)//綺麗な辞書を渡してあげたい。
{
	int i;
	int j;
	char *tmp;
	dic *clean_dictionary;

	clean_dictionary = malloc(line_counter(str) * sizeof(dic));
	i = 0;
	j = 1;
	while (*str)
	{
		if ((*str >= '0' && *str <= '9') && (j % 2) == 1)//i%2でkeyかvalueか判断。
		{
			tmp = malloc(number_counter(str) + 1);
			clean_dictionary[i].key = ft_strncat(tmp, str, number_counter(str));
			str += number_counter(str);
			j++;
			continue ;
		}
		else if ((*str >= 32 && *str <= 126) && (j % 2) == 0 && ft_isspace_colon(str) == 0)//i%2でkeyかvalueか判断。
		{
			tmp = malloc(printable_counter(str) + 1);
			clean_dictionary[i].moji = ft_strncat(tmp, str, printable_counter(str));
			str += printable_counter(str);
			i++;
			j++;
			continue ;
		}
		str++;
	}
	return (clean_dictionary);
}

int	ft_strlen(char *str)
{
	int j;

	j = 0;
	while (*str != '\0')
	{
		j++;
		str++;
	}
	return (j);
}

void converter(char *str)
{
	ft_strlen(str);
}

int main()
{
	dic *dictionary = dic_creator(file_read("numbers.dict.txt"));
	printf("%s\n", dictionary[20].key);
	printf("%s", dictionary[20].moji);
}
