











#include <stdlib.h>
#include <unistd.h>

int		ft_strlen(char *str)
{
	int cnt;

	cnt = 0;
	while (str[cnt] != '\0')
	{
		cnt++;
	}
	return (cnt);
}

char	*ft_strdup(char *src)
{
	char *i;
	char *str;
	char *ret;

	str = (char *)malloc(sizeof(char) * (ft_strlen(src) + 1));
	ret = str;
	i = src;
	while (*i != '\0' && *i != '\n')
		*str++ = *i++;
	*str = '\0';
	return (ret);
}

int		ft_strcmp(char *s1, char *s2)
{
	while (*s1 != '\0' || *s2 != '\0')
	{
		if (*s1 - *s2 != 0)
		{
			return (*s1 - *s2);
		}
		s1++;
		s2++;
	}
	if (*s1 == '\0' || *s2 == '\0')
	{
		return (*s1 - *s2);
	}
	else
	{
		return (0);
	}
}

void	ft_putstr(char *str)
{
	int cnt;

	cnt = 0;
	while (str[cnt] != '\0')
	{
		cnt++;
	}
	write(1, str, cnt);
}

char	*catchar(char a, char b, char c)
{
	char *str;

	str = (char *)malloc(3 + 1);
	str[0] = a;
	str[1] = b;
	str[2] = c;
	str[3] = 0;
	return (str);
}
