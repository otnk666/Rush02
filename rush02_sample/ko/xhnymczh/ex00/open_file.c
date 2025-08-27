











#include <fcntl.h>
#include <unistd.h>
#include <stdlib.h>

int		ft_strlen(char *src);

char	*ft_strcpy(char *ptr, char *src)
{
	int i;

	i = 0;
	while (src[i] != '\0')
	{
		ptr[i] = src[i];
		i++;
	}
	ptr[i] = '\0';
	return (ptr);
}

char	*ft_strdup(char *src)
{
	char *ptr;

	ptr = malloc(sizeof(char) * (ft_strlen(src) + 1));
	if (!ptr)
		return (0);
	if (ptr)
		ft_strcpy(ptr, src);
	return (ptr);
}

char	**get_index(int size, char *str)
{
	char	**ad;
	int		i;
	int		j;
	int		k;
	char	*temp;

	i = 0;
	j = 0;
	k = 0;
	temp = malloc(sizeof(char *) * size + 1);
	ad = malloc(sizeof(char *) * size);
	while (str[j] != '\0')
	{
		k = 0;
		temp[k] = '\0';
		while (str[j] != '\n' && str[j] != '\0')
			temp[k++] = str[j++];
		temp[k] = '\0';
		ad[i] = ft_strdup(temp);
		i++;
		j++;
	}
	return (ad);
}

char	**get_dic(void)
{
	int		fp;
	char	*str;
	int		size;
	char	**ad;

	fp = open("numbers.dict", O_RDONLY);
	if (fp == -1)
		write(1, "Dict Error\n", 11);
	str = malloc(sizeof(char) * 30000);
	size = read(fp, str, 30000);
	if (size == -1)
		write(1, "Dict Error\n", 11);
	else
		str[size] = '\0';
	ad = get_index(size, str);
	close(fp);
	return (ad);
}
