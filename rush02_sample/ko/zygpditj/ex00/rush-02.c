











#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include "test.c"

int	write_error(char *message)
{
	printf("%s\n", message);
	return (0);
}

char	*ft_strstr(char *str, char *to_find)
{
	int i;
	int j;

	if (*to_find == '\0')
		return ("");
	i = 0;
	while (str[i] != '\0')
	{
		j = 0;
		while (str[i + j] == to_find[j])
		{
			if ((to_find[j + 1] == '\0') && (str[i + j + 1] == ':' ||
			str[i + j + 1] == ' '))
				return (&str[i]);
			j++;
		}
		i++;
	}
	return ("");
}

char	*only_alpha(char *str)
{
	int i;
	int j;
	char *alpha;

	i = 0;
	j = 0;
	alpha = NULL;
	while (str[i] != ':')
	{
		++i;
	}
	++i;
	while (str[i] == ':' || str[i] == ' ')
	{
		++i;
	}
	while (str[i] >= ' ' && str[i] <= '~')
	{
		alpha[j] = str[i];
		j++;
		i++;
	}
	alpha[j] = '\0';
	return (alpha);
}

int	main(int argc, char *argv[])
{
	FILE *fp;
	char *filename;
	char dict[3000];
	int i;
	char *tgt;

	fp = NULL;
	filename = "numbers.dict";
	i = 0;
	if (argc != 2 && argc != 3)
	{
		write_error("error");
		return (-1);
	}
	if (argc == 3 && argv[2] != '\0')
	{
		*dict = *argv[1];
		tgt = argv[2];
	}
	else
	{
		if ((fp = fopen(filename, "r")) == NULL)
		{
			write_error("fopen失敗");
			return (-1);
		}
		while ((dict[i] = fgetc(fp)) != EOF)
		{
			++i;
		}
		tgt = argv[1];
	}
	if (ft_strlen(tgt) <= 9)
		bunkai(tgt);
	else
		printf("We accept within 9 digits");
	fclose(fp);
	return (0);
}
