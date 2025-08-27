











#include <stdlib.h>
#include <unistd.h>

int		ft_strlen(char *str);
int		ft_atoi(char *str);
int		*nb_to_vec(int nb);
char	*itoa(int nb);
char	*catch_value(char *str_nb);
char	*ft_cut(char *str);
void	ft_putstr(char *str);

int		count_size(int nb)
{
	int	count;

	count = 0;
	if (nb >= 100)
		count++;
	if (nb >= 100)
		count++;
	nb = nb % 100;
	if (nb >= 20)
		count++;
	count++;
	return (count);
}

int		*nb_to_vec(int nb)
{
	int *nbrs;
	int i;

	nbrs = malloc(sizeof(int) * count_size(nb));
	i = 0;
	if (nb >= 100)
	{
		nbrs[i] = nb / 100;
		ft_putstr(ft_cut(catch_value(itoa(nbrs[i]))));
		ft_putstr(" ");
		i++;
		nbrs[i] = 100;
		ft_putstr(ft_cut(catch_value(itoa(nbrs[i]))));
		ft_putstr(" ");
		i++;
	}
	nb = nb % 100;
	if (nb >= 20)
	{
		nbrs[i] = nb / 10 * 10;
		ft_putstr(ft_cut(catch_value(itoa(nbrs[i]))));
		ft_putstr(" ");
		nb = nb % 10;
		i++;
	}
	nbrs[i] = nb;
	ft_putstr(ft_cut(catch_value(itoa(nbrs[i]))));
	ft_putstr(" ");
	return (nbrs);
}
