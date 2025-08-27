











#include "ft.h"

char	*ft_strncpy(char *dest, char *src, unsigned int n)
{
	unsigned int	i;

	i = 0;
	while (src[i] != '\0')
	{
		if (i >= n)
			break ;
		dest[i] = src[i];
		i++;
	}
	while (i < n)
	{
		dest[i] = '\0';
		i++;
	}
	return (dest);
}

int		count_len(char *buf, char *filename)
{
	int		fd;
	int		len;
	int		size;

	fd = open(filename, O_RDONLY);
	if (fd == -1)
	{
		ft_putstr("Error\n");
		return (-1);
	}
	len = 0;
	while ((size = read(fd, buf, BUFSIZE)) != 0)
	{
		if (size == -1)
		{
			ft_putstr("Error\n");
			return (-1);
		}
		len += size;
	}
	close(fd);
	return (len);
}

void	fill(char *str, char *buf, char *filename)
{
	int i;
	int fd;
	int size;

	fd = open(filename, O_RDONLY);
	i = 0;
	while ((size = read(fd, buf, BUFSIZE)) != 0)
	{
		if (size == -1)
			break ;
		ft_strncpy(str, buf, size);
		str += size;
	}
	*str = '\0';
	close(fd);
}

char	*make_str(char *buf, char *filename)
{
	int		len;
	char	*ret;

	len = count_len(buf, filename);
	if (len < 0)
		return (NULL);
	if (len == 0)
	{
		write_dict_error();
		return (NULL);
	}
	ret = (char *)malloc((len + 1) * sizeof(char));
	fill(ret, buf, filename);
	if (ft_format_error(ret) == 0)
	{
		write_dict_error();
		return (NULL);
	}
	return (ret);
}
