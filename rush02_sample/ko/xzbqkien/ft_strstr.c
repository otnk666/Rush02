











#include <stdio.h>

int		ft_strlen(char *str);

char	*ft_strstr(char *str, char *to_find)
{
	char	*tmp_str;
	char	*tmp_to_find;

	tmp_str = str;
	tmp_to_find = to_find;
	if (ft_strlen(str) < ft_strlen(to_find))
		return (NULL);
	if (*to_find == '\0')
		return (str);
	while (*str != '\0')
	{
		tmp_str = str;
		while (*str == *to_find)
		{
			str++;
			to_find++;
			if (*to_find == '\0')
				return (tmp_str);
		}
		str = tmp_str;
		to_find = tmp_to_find;
		str++;
	}
	return (0);
}

int		ft_strlen(char *str)
{
	int let_cnt;

	let_cnt = 0;
	while (*str != '\0')
	{
		let_cnt++;
		str++;
	}
	return (let_cnt);
}

