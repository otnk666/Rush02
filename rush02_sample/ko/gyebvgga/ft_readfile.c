











#include "rs.h"

char	**readfile(const char buff[1024])
{
	char	**temp_str;
	int		i;
	int		j;
	int		h;

	i = 0;
	j = 0;
	h = 0;
	temp_str = (char**)malloc(sizeof(char*) * 50);
	while (h < 50)
		temp_str[h++] = (char*)malloc(sizeof(char) * 100);
	h = 0;
	while (buff[i] != '\0')
	{
		j = 0;
		while (buff[i] != '\n')
			temp_str[h][j++] = buff[i++];
		temp_str[h][j] = '\0';
		i++;
		h++;
	}
	return (temp_str);
}
