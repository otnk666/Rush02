











#include "rush02.h"

int		calc_word(char *filename)
{
	int		cnt;
	int		file;
	char	character;

	cnt = 0;
	file = open(filename, O_RDONLY);
	while (read(file, &character, 1))
		cnt++;
	close(file);
	return (cnt);
}

int		calc_new_line(char *filename)
{
	int		cnt;
	int		file;
	char	character;

	cnt = 0;
	file = open(filename, O_RDONLY);
	while (read(file, &character, 1))
	{
		if (character == '\n')
			cnt++;
	}
	close(file);
	return (cnt);
}

int		calc_row(char *temp)
{
	int		i;
	int		cnt;

	cnt = 0;
	i = 0;
	while (temp[i++] != '\n')
		cnt++;
	return (cnt);
}

char	*store_temp(char *filename)
{
	int		file;
	char	character;
	int		i;
	char	*temp;

	i = 0;
	temp = (char *)malloc(sizeof(char *) * calc_word(filename));
	file = open(filename, O_RDWR);
	while (read(file, &character, 1))
		temp[i++] = character;
	return (temp);
}
