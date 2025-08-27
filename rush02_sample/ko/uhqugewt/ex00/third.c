











#include "head.h"
#include <stdlib.h>
#include <unistd.h>

int		calculation3(char *argv[], t_dictionaly *dic, int k, int now)
{
	int i;

	i = 0;
	while (dic[i].digit < 4)
		i++;
	while (1)
	{
		if (0 <= k - dic[i].digit && k - dic[i].digit <= 2)
		{
			now = calculation(argv, dic, k - dic[i].digit + 1, now);
			writing(dic, i, now);
			now = calculation(argv, dic, k - (k - dic[i].digit + 1), now);
			return (now);
		}
		i++;
	}
	return (now);
}

int		check(int argc)
{
	if (argc != 2)
	{
		write(1, "Error\n", 6);
		return (1);
	}
	return (0);
}

int		commandline(char *argv[])
{
	int k;

	k = 0;
	while (argv[1][k] != '\0')
	{
		if (!('0' <= argv[1][k] && argv[1][k] <= '9'))
		{
			write(1, "Error\n", 6);
			return (0);
		}
		k++;
	}
	return (k);
}

int		ft_count_file_byte(void)
{
	int		i;
	int		nb;
	char	buff;

	i = 0;
	nb = open("numbers.dict", O_RDONLY);
	while (read(nb, &buff, 1))
		i++;
	close(nb);
	return (i);
}

char	*ft_get_file_arr(void)
{
	char	*file_arr;
	int		nb;
	int		i;

	if (!(file_arr = (char *)malloc(sizeof(char) * (ft_count_file_byte() + 1))))
	{
		write(1, "Error", 5);
		return (0);
	}
	i = -1;
	while (++i <= ft_count_file_byte())
		file_arr[i] = '\0';
	nb = open("numbers.dict", O_RDONLY);
	read(nb, file_arr, ft_count_file_byte());
	close(nb);
	return (file_arr);
}
