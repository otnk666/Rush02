











#include <stdio.h>
#include <fcntl.h>
#include <unistd.h>
#include <stdlib.h>
#include <unistd.h>

void	dict(void)
{
	int	i;
	char *dict = {"Dict Error"};

	i = 0;
	while (dict[i] > 0)
	{
		write(1, &dict[i], 1);
		i++;
	}
	write(1, "\n", 1);
}

int	ft_putchar(char *str)
{
	int	i;

	i = 0;
	while (str[i] != ':' || str[i] == 0)
		i++;
	while (str[i] > 0)
	{
		i++;
		if (str[i] != ' ')
		{
			while (str[i] > 0)
			{
				write(1, &str[i], 1);
				i++;
			}
			return (0);
			}
	}
	dict();
	return (0);
}

int error(char **args);
int	file(char args[1]);
int	ft_strlen(char *str);
int input(char *filename, char **dict);
void hundred1(char num1, char **dict);
void hundred2(char *num2, char **dict);
void hundred3(char *num, char **dict);

int main(int arg, char **args)
{
	int i;
	char	**dict;

	if (arg >= 4 || arg == 1 || !error(args))
	{
		write(1, "Error\n", 6);
		return (0);
	}
	else if (arg == 2)
	{
		dict = (char **)malloc(sizeof(char *) * 42);
		i = -1;
		while (++i < 41)
			dict[i] = (char *)malloc(sizeof(char) * 200);
		input("numbers.dict.txt", dict);
		i = 0;
		while (args[1][i] != '\0')
			i++;
		if (i == 3)
			hundred3(args[1], dict);
		else if (i == 2)
			hundred2(args[1], dict);
		else if(i == 1)
			hundred1(args[1][0], dict);
	}
	return 0;
}
