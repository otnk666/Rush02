











#include <stdlib.h>
#include <unistd.h>

int		ft_strlen(char *str);
int		ft_atoi(char *str);
int		*nb_to_vec(int nb);
char	*itoa(int nb);
char	*catch_value(char *str_nb);
char	*ft_cut(char *str);
void	ft_putstr(char *str);

char	*times_ten(int power)
{
	char	*nb;
	int		i;

	nb = malloc(sizeof(char) * 38);
	i = 0;
	nb[i] = '1';
	i++;
	while (i < power + 1)
	{
		nb[i] = '0';
		i++;
	}
	nb[i] = '\0';
	return (nb);
}

void	devide_nbr(char *str)
{
	int		size;
	char	*temp;
	int		i;
	int		j;
	int		*nbrs;

	size = ft_strlen(str);
	i = 0;
	j = 0;
	temp = malloc(sizeof(char) * (size + 1));
	while (i < (size % 3 == 0 ? 3 : size % 3))
		temp[j++] = str[i++];
	temp[j] = '\0';
	nbrs = malloc(sizeof(int) * 100);
	nbrs = nb_to_vec(ft_atoi(temp));
	while (i < size)
	{
		j = 0;
		temp[0] = '\0';
		ft_putstr(ft_cut(catch_value(times_ten(size - i))));
		ft_putstr(" ");
		while (j < 3)
			temp[j++] = str[i++];
		temp[j] = '\0';
		nb_to_vec(ft_atoi(temp));
	}
}
