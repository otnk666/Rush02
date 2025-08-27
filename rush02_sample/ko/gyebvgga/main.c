











#include "rs.h"
#include <unistd.h>

char		*ft_search_bykey(int size, char *str, t_dict **pool)
{
	int i;

	i = 0;
	while (pool[i])
	{
		if (!(ft_strncmp(pool[i]->key, str, size)))
		{
			return (pool[i]->value);
		}
		i++;
	}
	return (0);
}

char		*ft_search_bydigit(int digit, t_dict **pool)
{
	int i;

	i = 0;
	while (i < 41)
	{
		while (ft_strlen(pool[i]->key) >= digit)
		{
			return (pool[i]->value);
		}
		i++;
	}
	return (0);
}

int			coron_checker(char c)
{
	if (c == ':')
		return (1);
	return (0);
}

char		*ft_strdup(char *src)
{
	char	*dest;
	int		i;

	i = 0;
	while (src[i])
		i++;
	if (!(dest = (char *)malloc(sizeof(char) * (i + 1))))
		return (0);
	i = 0;
	while (src[i])
	{
		dest[i] = src[i];
		i++;
	}
	dest[i] = '\0';
	return (dest);
}

int			main(int argc, char *argv[])
{
	t_dict	**result;

	(void)argc;
	result = get_dict("numbers.txt");
	ft_put_all_numbers(argv[1], result);
	ft_put_all_numbers2(argv[1], result);
	return (0);
}
