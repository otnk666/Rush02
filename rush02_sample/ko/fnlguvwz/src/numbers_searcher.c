











#include <fcntl.h>
#include <unistd.h>

int		ft_strlen(char *str)
{
	int length;

	length = 0;
	while (str[length])
		length++;
	return (length);
}

char	*cut_before_new_line(char *str, char *key)
{
	char *target;
	int start_index;
	int i;

	start_index = ft_strlen(key);
	while (str[start_index])
	{
		if (str[start_index] != ' ' || str[start_index] != ':')
			break ;
		start_index++;
	}
	i = 2;
	while (str[start_index + i])
	{
		if (str[start_index + i] != '\n')
		{
			target[i] = str[start_index + i];
			i++;
		}
		else
			break ;
	}
	target[i] = '\0';
	return (target);
}

char	*ft_strstr(char *str, char *to_find)
{
	char *nil;
	int i;
	int j;

	nil = "";
	i = 0;
	while (str[i] != '\0')
	{
		j = 0;
		while (str[i + j] != '\0' && str[i + j] == to_find[j])
		{
			if (to_find[j + 1] == '\0')
			{
				return (&str[i]);
			}
			++j;
		}
		++i;
	}
	return (nil);
}

char	*cat_colon(char *dest, char *src)
{
	int i;

	i = 0;
	while (src[i] != '\0')
	{
		dest[i] = src[i];
		i++;
	}
	dest[i] = ':';
	dest[i + 1] = '\0';
	return (dest);
}

char	*search_dict(char *dict, char key[])
{
	char *target;
	char *search;
	char *to_find;
	char dest[ft_strlen(key) + 2];

	to_find = cat_colon(dest, key);
	search = ft_strstr(dict, key);
	target = cut_before_new_line(search, key);
	return (target);
}
