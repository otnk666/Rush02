











#include <stdlib.h>

int		ft_strlen(char *str);

char	*ft_strcpy_h(char *ptr, char *str)
{
	int i;
	int s;

	i = 0;
	while (!(str[i] >= 'a' && str[i] <= 'z')
	&& !(str[i] >= 'A' && str[i] <= 'Z'))
		i++;
	s = 0;
	while (str[i] != '\0')
	{
		if ((str[i] >= 'a' && str[i] <= 'z')
		|| (str[i] >= 'A' && str[i] <= 'Z'))
			ptr[s] = str[i];
		i++;
		s++;
	}
	ptr[s] = '\0';
	return (ptr);
}

char	*ft_cut(char *str)
{
	char	*ptr;

	ptr = (char*)malloc(sizeof(char) * (ft_strlen(str) + 1));
	if (!ptr)
		return (ptr);
	return (ft_strcpy_h(ptr, str));
}
