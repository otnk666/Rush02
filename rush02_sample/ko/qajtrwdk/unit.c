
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

int main()
{
	int     fd;
        char    buff[1000];
        int     rc;
		char	**dict;
		int 	i;
		int		col;
		int 	a;
		int 	c;
		int ite;
		int j;

        fd = open("numbers.dict.txt", O_RDONLY);
        if (fd == -1)
            return 0;
		rc = read(fd, buff, 1000);
        if (rc == -1)
			return 0;
		i = 0;
		while (buff[i])
			{
				if (buff[i] == '\n')
					col++;
				i++;
			}
		dict = malloc(sizeof(char *) * col);
		i = -1;
		while (++i < col)
			dict[i] = malloc(sizeof(char) * 200);
		i = 0;
		a = 0;
		c = 0;
		while (i < col)
		{
			if (buff[c] == '\n')
			{
				dict[i][a] = '\0';
				a = 0;
				i++;
			}
			else
			{
				dict[i][a] = buff[c];
				a++;
			}
			c++;
		}

	int d;

	ite = 2;

	i = ite * 3 + 1;
	j = 10;
	while(j < 100)
	{
		a = 0;
		while (dict[j][a] >= '0' && dict[j][a] <= '9')
		{
			a++;
		}
		if (i == a)
		{
			ft_putchar(dict[j]);
			break;
		}
		j++;
	}
}
