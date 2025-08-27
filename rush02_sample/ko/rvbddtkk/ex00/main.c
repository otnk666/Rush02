











#include <fcntl.h>
#include <unistd.h>

void	ft_print_engnbr(int m, int size_str, char *str, char *dict)
{
	int	k;
	int check;
	
	k = 0;
	check = 0;
	while (++k <= size_str)
	{
		if (dict[m + k] == str[k - 1])
			check++;
	}
		if (check == size_str)
	{
		k = 1;
		while (dict[m + size_str + 3 + k] != '\n')
			k++;
		write(1, &dict[m + size_str + 3], k);
		write(1, " ", 1);
	}
}

void	ft_str_to_engnbr(int size_str, char *str, char *dict)
{
	int m;
	int size_dict;

	size_dict = 0;
	while (dict[size_dict] != '\0')
		size_dict = size_dict + 1;
	if (dict[size_str] == ':')
		ft_print_engnbr(-1, size_str, str, dict);
	m = -1;
	while (++m < size_dict)
	{
		if (dict[m] == '\n' && dict[m + size_str + 1] == ':')
		{
			ft_print_engnbr(m, size_str, str, dict);
		}
	}
}

void	ft_threestr_to_eng(char *t_nbr, char *dict)
{
	char hand[3] = "100";
	char ten[2];
	
	if (t_nbr[0] != '0')
	{
		ft_str_to_engnbr(1, &t_nbr[0], dict);
		ft_str_to_engnbr(3, hand, dict);
	}
	if (t_nbr[1] == '1')
		ft_str_to_engnbr(2, &t_nbr[1], dict);
	else 
	{
		if (t_nbr[1] > '1')
			ten[0] = t_nbr[1];
			ten[1] = '0';
			ft_str_to_engnbr(2, ten, dict);
		if (t_nbr[2] == '0')
			;
		else
			ft_str_to_engnbr(1, &t_nbr[2], dict);
	}
}

void	ft_add_place(int j, char *t_nbr, char *dict)
{
	int m;
	char place[j * 3 + 1];

	place[0] = '1';
	m = 0;
	while (++m < j * 3 + 1)
		place[m] = '0';
	if (t_nbr[0] == '0' && t_nbr[1] == '0' && t_nbr[2] == '0')
		;
	else
	{
		ft_threestr_to_eng(t_nbr, dict);
		if (j > 0)
			ft_str_to_engnbr(j * 3 + 1, place, dict);
	}	
}

void	ft_str_to_threestr(int i, char *str, char *dict)
{
	int j;
	char t_nbr[(i - 1) / 3 + 1][3];

	j = 0;
	while (j <= (i - 1) / 3)
	{
		if (i % 3 == 1 && j == i / 3)
		{
			t_nbr[j][0] = '0';
			t_nbr[j][1] = '0';
			t_nbr[j][2] = str[i - 1 - 3 * j];
		}
		else if (i % 3 == 2 && j == i / 3)
		{
			t_nbr[j][0] = '0';
			t_nbr[j][1] = str[i - 2 - 3 * j];
			t_nbr[j][2] = str[i - 1 - 3 * j];
		}
		else
		{
			t_nbr[j][0] = str[i - 3 - 3 * j];
			t_nbr[j][1] = str[i - 2 - 3 * j];
			t_nbr[j][2] = str[i - 1 - 3 * j];
		}
		j = j + 1;
	}
	j = j - 1;
	while (j >= 0)
	{
		ft_add_place(j, t_nbr[j], dict);
		j--;
	}
}

int 	main(int argc, char **argv)
{
	int		nb;
	char	dict[1000];
	int 	size_str;
	int		error;
	int		i;

	i = -1;
	error = 0;
	size_str = 0;
	while (argv[argc-1][size_str] != '\0')
		size_str++;
	while (++i < size_str)
	{
		if (argv[argc - 1][i] > '9' | argv[argc - 1][i] < '0')
			error++;
	}
	if (argc > 3 | error > 0)
		write(1, "Error\n", 6);
	else
	{
		if (argc == 2)
		{
			nb = open("numbers.dict", O_RDWR);
			read(nb, dict, sizeof (dict));
			close(nb);
		}
		if (argc == 3)
		{
			nb = open(argv[1], O_RDWR);
			read(nb, dict, sizeof (dict));
			close(nb);		
		}
		if (argv[argc - 1][0] == '0' && argv[argc - 1][1] == '\0')
			ft_str_to_engnbr(1, &argv[argc -1][0] , dict);
		ft_str_to_threestr(size_str, argv[argc-1], dict);
		return (0);
	}
}
