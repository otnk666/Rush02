











#include <unistd.h>

void	ft_putchar(char c)
{
	write(1, &c, 1);
}

int		ft_strlen(char *str)
{
	int length;

	length = 0;
	while (str[length] != '\0')
	{
		length++;
	}
	return (length);
}

int		ft_strcmp(char *s1, char *s2)
{
	int times;
	int ans;

	times = 0;
	while (times <= ft_strlen(s1) && times <= ft_strlen(s2))
	{
		ans = s1[times] - s2[times];
		if (ans != 0)
			break ;
		times++;
	}
	return (ans);
}

char	*ft_strcat(char *dest, char *src)
{
	char *d;

	d = dest;
	while (*d)
		d++;
	while (*src)
	{
		*d = *src;
		src++;
		d++;
	}
	*d = '\0';
	return (dest);
}

void	ft_putstr(char *str)
{
	write(1, str, ft_strlen(str));
}
