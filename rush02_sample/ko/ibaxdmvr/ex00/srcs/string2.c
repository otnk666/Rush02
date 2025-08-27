











#include "string.h"

char	*ft_strcat(char *dest, char *src)
{
	char *tmp;

	tmp = dest;
	while (*dest)
		dest++;
	while ((*dest++ = *src++))
		;
	return (tmp);
}

char	*ft_strcat2(char *s1, char *s2)
{
	char *str;

	if (!(str = (char *)malloc(sizeof(char) *
		(ft_strlen(s1) + ft_strlen(s2) + 2))))
		return (0);
	*str = '\0';
	ft_strcat(str, s1);
	if (*str)
		ft_strcat(str, " ");
	ft_strcat(str, s2);
	return (str);
}

int		ft_atoi(const char *str)
{
	int	res;
	int	negative;

	negative = 1;
	res = 0;
	while (*str && (*str == ' ' || *str == '\n' || *str == '\t' ||
			*str == '\v' || *str == '\f' || *str == '\r'))
		++str;
	if (*str == '-')
		negative = -1;
	if (*str == '-' || *str == '+')
		++str;
	while (*str && *str >= '0' && *str <= '9')
	{
		res = res * 10 + (*str - 48);
		++str;
	}
	return (res * negative);
}

char	*f_letter(char *str)
{
	int		i;
	char	*result;

	i = 0;
	result = (char*)malloc(sizeof(char) * 2);
	result[i] = str[i];
	i++;
	result[i] = '\0';
	return (result);
}
