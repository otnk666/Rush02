











#include <fcntl.h>
#include <stdlib.h>
#include <unistd.h>

int		ft_strlen(char *str);

char	*ft_strcat(char *dest, char *src)
{
	int lendest;
	int i;

	lendest = 0;
	while (dest[lendest] != '\0')
	{
		lendest++;
	}
	i = 0;
	while (src[i] != '\0')
	{
		dest[lendest] = src[i];
		lendest++;
		i++;
	}
	dest[lendest] = '\0';
	return (dest);
}

char	*read_dict(char *dictname)
{
	int		fp;
	char	buf[2048];
	char	*dict;
	int		i;

	dict = (char*)malloc(sizeof(char) * 4096);
	fp = open(dictname, O_RDONLY);
	if (fp < 0)
		return (0);
	i = read(fp, buf, 2048);
	buf[i + 1] = '\0';
	while (i)
	{
		ft_strcat(dict, buf);
		i = read(fp, buf, 2048);
		buf[i + 1] = '\0';
	}
	close(fp);
	return (dict);
}
