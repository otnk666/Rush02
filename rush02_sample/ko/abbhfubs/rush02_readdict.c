











#include <fcntl.h>
#include <unistd.h>

#define BUF_SIZE 1024

void		ft_putnbr(int nbr)
{
	char c;

	if (nbr > 9)
		ft_putnbr(nbr / 10);
	c = nbr % 10 + '0';
	write(1, &c, 1);
}

void			ft_putchar(char c)
{
	write(1, &c, 1);
}

void			ft_putstr(char *str)
{
	while (*str != '\0')
	{
		ft_putchar(*str);
		str++;
	}
}

int			main(void)
{
	int		fd;
	int		ret;
	char	buf[BUF_SIZE];

	fd = open("numbers.dict", O_RDWR);
	ret = read(fd, buf, BUF_SIZE);
	if (ret == -1)
		ft_putstr("error\n");

	int i;
	int j;
	int k;
	int maxline;
	int maxcol;
	char data[100][100];

	i = 0;
	j = 0;
	k = 0;
	maxline = 0;
	maxcol = 0;
	while (buf[k] != '\0')
	{
		while (buf[k] != ':')
		{
			data[j][i] = buf[k];
			i++;
			k++;
		}
		data[j][i] = '\0';
		ft_putstr(&data[j][0]);
		ft_putchar('\n');
		j++;
		if (maxcol < i)
			maxcol = i + 1;
		i = 0;
		while (buf[k] != '\n')
		{
			while (buf[k] == ' ' || buf[k] == ':')
				k++;
			data[j][i] = buf[k];
			i++;
			k++;
		}
		data[j][i] = '\0';
		ft_putstr(&data[j][0]);
		ft_putchar('\n');
		k++;
		j++;
		if (maxcol < i)
			maxcol = i + 1;
		i = 0;
	}
	maxline = j / 2;
	if (close(fd) == -1)
		ft_putstr("error\n");
	return (0);

}
