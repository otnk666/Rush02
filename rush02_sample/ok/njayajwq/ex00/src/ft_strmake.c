











#include "ft_rush.h"

char	*len_count(char *str, int *num_count, int *data_count)
{
	char	*letter;

	letter = str;
	*num_count = 0;
	*data_count = 0;
	while (*str >= '0' && *str <= '9')
	{
		*num_count += 1;
		str++;
		letter++;
	}
	while (*str == ' ' || *str == ':' || (*str >= 9 && *str <= 13))
	{
		str++;
		letter++;
	}
	while (*str != '\0')
	{
		*data_count += 1;
		str++;
	}
	return (letter);
}

char	*ft_strncpy(char *dest, char *src, unsigned int n)
{
	unsigned int	i;
	char			*letter;

	letter = dest;
	i = 0;
	if (n <= 0)
		return (dest);
	while (*src != '\0' && i < n - 1)
	{
		*letter = *src;
		i++;
		letter++;
		src++;
	}
	while (i < n)
	{
		*letter = '\0';
		letter++;
		i++;
	}
	return (dest);
}

void	d_split(char **sentence, int length, char **num, char **data)
{
	int		i;
	int		num_len;
	int		data_len;
	char	*str;

	i = 0;
	while (i < length)
	{
		str = len_count(sentence[i], &num_len, &data_len);
		num[i] = (char *)malloc(sizeof(char *) * (num_len + 1));
		ft_strncpy(num[i], sentence[i], num_len + 1);
		data[i] = (char *)malloc(sizeof(char ) * (data_len + 1));
		ft_strncpy(data[i], str, data_len + 1);
		i++;
	}
}
