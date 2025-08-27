











#include <fcntl.h>
#include <unistd.h>
#include <stdlib.h>

typedef struct
{
	char nb[100];
	char name[100];
} nbr_dict;

int		ft_strcmp(char *s1, char *s2);
void dict_print (nbr_dict dict[], int count);
void	ft_putchar(char c);
unsigned int	ft_strlen(char *str);
int		ft_sign(char *str);
int		ft_atoi(char *str);
char	*ft_strstr(char *str, char *to_find);
void dict_print (nbr_dict dict[], int count);
void print_match(nbr_dict dict[], char *str, int count);
void rush(nbr_dict dict[], char *str, int count);
int		digcnt(char *nbr);
void	mkchrary(char *nbr);
int	check_arg(int argc, char **argv);

void	ft_putchar(char c)
{
	write(1, &c, 1);
}

unsigned int	ft_strlen(char *str)
{
	int		i;

	i = 0;
	while (str[i])
		i++;
	return (i);
}

int		ft_sign(char *str)
{
	int				i;
	int				sign;

	i = 0;
	sign = 1;
	while (str[i] > '~' || str[i] <= ' ')
		i++;
	while (str[i])
	{
		if (str[i] == '-')
		{
			sign *= -1;
			i++;
		}
		else if (str[i] == '+')
			i++;
		else
			return (sign);
	}
	return (sign);
}

int		ft_atoi(char *str)
{
	int				i;
	unsigned int	nbr;

	i = 0;
	nbr = 0;
	while (str[i] > '~' || str[i] <= ' ')
		i++;
	while (str[i] == '+' || str[i] == '-')
		i++;
	while (str[i] != '\0')
	{
		if ('0' <= str[i + 1] && str[i + 1] <= '9' && \
				'0' <= str[i] && str[i] <= '9')
			nbr = (nbr + (str[i] - '0')) * 10;
		else if ('0' <= str[i] && str[i] <= '9')
		{
			nbr += str[i] - '0';
			break ;
		}
		else
			return (nbr * ft_sign(str));
		i++;
	}
	return (nbr * ft_sign(str));
}

char	*ft_strstr(char *str, char *to_find)
{
	int i;
	int j;

	i = 0;
	if (to_find[0] == '\0')
		return (str);
	while (str[i] != '\0')
	{
		j = 0;
		while (str[i + j] != '\0' && str[i + j] == to_find[j])
		{
			if (to_find[j + 1] == '\0')
				return (&str[i]);
			++j;
		}
		++i;
	}
	return (0);
}

int		ft_strcmp(char *s1, char *s2)
{
	int	i;

	i = 0;
	while (s1[i] && s2[i] && s1[i] == s2[i])
		++i;
	return ((unsigned char)s1[i] - (unsigned char)s2[i]);
}

#include <stdio.h>



void dict_print (nbr_dict dict[], int count)
{
	int i;
	
	i = 0;
	while (i < count)
	{
		write(1, &dict[i].name, ft_strlen(dict[i].name));
		write(1, "\n", 1);
		write(1, &dict[i].nb, ft_strlen(dict[i].nb));
		write(1, "\n", 1);
		i++;
	}
	return;
}

void print_match(nbr_dict dict[], char *str, int count)
{
	int i;

	i = 0;
	while (i < count)
	{
		if (ft_strcmp(dict[i].nb, str) == 0)
		{
			write(1, &dict[i].name, ft_strlen(dict[i].name));
		}
		i++;
	}
}

char *str_split(char *str, int s)
{
	static char str_n[100];
	int i;
	
	str_n[0] = '1';
	i = 1;
	while (str[s] != '\0')
	{
		str_n[i] = str[s];
		i++;
		s++;
	}
	return (str_n);
}

void rush(nbr_dict dict[], char *str, int count)
{
	int len;
	int a;
	char temp[100];

	a = ft_atoi(str);
	len = ft_strlen(str);
	if (a <= 20)
		print_match(dict, str, count);
	else if (a % 10 == 0 && a < 100)
		print_match(dict, str, count);
	else if (a > 20 && a % 10 != 0)
	{
		temp[0] = str[0];
		temp[1] = '0';
		temp[2] = '\0';
		print_match(dict, temp, count);
		write(1," ", 1);
		print_match(dict, &str[1], count);
	}
}


int		main(int argc, char **argv)
{
	int		nb;
	char	buf[1000]; 
	int		i;
	int		j;
	int		k;
	int		flag;
	nbr_dict dict[100];

	if (!check_arg(argc, argv))
		return (0);
	i = 0;
	nb = open("numbers.dict", O_RDWR); 
	read(nb, buf, sizeof(buf)); 
	i = 0;
	j = 0;
	k = 0;
	flag = 1;
	while (buf[i])
	{
		if (buf[i-1] <= ' ' && buf[i] >= '0' && buf[i] <= '9')
			flag = 1;
		if (flag && (buf[i] < '0' || buf[i] > '9'))
		{
			flag = 0;
			dict[k].nb[j] = '\0';
			j = 0;
			k++;
		}
		if (flag)
		{
			dict[k].nb[j] = buf[i];
			j++;
		}
		i++;
	}
	i = 0;
	j = 0;
	k = 0;
	flag = 0;
	while (buf[i])
	{
		if (buf[i-1] <= ' ' && buf[i] >= 'a' && buf[i] <= 'z')
			flag = 1;
		if (flag && (buf[i] < 'a' || buf[i] > 'z'))
			k++;
		if (flag && (buf[i] < 'a' || buf[i] > 'z'))
		{
			flag = 0;
			dict[k].name[j] = '\0';
			j = 0;
		}
		if (flag)
		{
			dict[k].name[j] = buf[i];
			j++;
		}
		i++;
	}
	rush(dict, argv[1], k);
	return (0);
}
