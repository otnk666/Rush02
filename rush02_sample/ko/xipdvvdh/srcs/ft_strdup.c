











#include "ft.h"

char	*ft_strdup(char *src)
{
	int		cnt;
	char	*pre_src;
	char	*str;
	char	*pre_str;

	pre_src = src;
	cnt = 0;
	src--;
	while (*(++src) != '\0')
		cnt++;
	if (!(str = (char *)malloc(cnt + 1)))
		return (0);
	pre_str = str;
	while (*pre_src != '\0')
		*(str++) = *(pre_src++);
	*str = '\0';
	return (pre_str);
}
