











#include <unistd.h>
#include <stdlib.h>
#include <stdio.h>

# define	BUF_SIZE	1024
# define	MAX_DIV		2

typedef	struct		s_dict
{
	int				key;
	char			*num;
	char			*str;
	struct	s_dict	*next;
}					T_DICT;

int		calculate(T_DICT *data, char *sn)
{
	if (data == NULL)
		;
	if (sn == NULL)
		;
	return (0);
}

int		open_file(char *sf, char *sn)
{
	int				fd;

	fd = open(sf, O_RDWR);
	if (fd < 0)
	{
		write(1, "Dict Error\n", 12);
		return (1);
	}
	read_file(fd, sn);
	close(fd);
	return (0);
}

int		main(int argc, char *argv[])
{
	char			*sn;
	char			*sf;
	int				r;

	if (argc != 2 && argc != 3)
		return (0);
	if (argc == 2)
	{
		sf = "numbers.dict";
		sn = argv[1];
	}
	if (argc == 3)
	{
		sf = argv[1];
		sn = argv[2];
	}
	r = open_file(sf, sn);
	return (r);
}
