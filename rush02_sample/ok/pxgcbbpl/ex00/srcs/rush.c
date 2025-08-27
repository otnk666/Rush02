











#include <hminowa.h>

int g_putspace_flg = 0;
int	g_cntr = 0;

void	search_data(char *nbr)
{
	int		i;
	t_dict	*p;

	i = 0;
	p = g_dict;
	while (p->next != NULL)
	{
		if (ft_strcmp(nbr, p->key) == 0)
		{
			if (g_putspace_flg)
				ft_putstr(" ");
			ft_putstr(p->value);
			free(nbr);
			g_putspace_flg = 1;
			return ;
		}
		p = p->next;
	}
	write(1, "Dict Error\n", 11);
	return ;
}

void	address(int i)
{
	char	*nbr;
	char	*zero;
	int		j;
	int		nbr_len;

	nbr = (char *)malloc(1 + 12 * 3);
	nbr[0] = '1';
	zero = "000";
	while (i--)
	{
		j = -1;
		nbr_len = ft_strlen(nbr);
		while (zero[++j])
			nbr[nbr_len + j] = zero[j];
		nbr[nbr_len + j] = '\0';
	}
	search_data(nbr);
}

void	hundreds(char a, char b, char c)
{
	if (a == '0')
		;
	else
	{
		search_data(catchar(a, 0, 0));
		search_data(catchar('1', '0', '0'));
	}
	if (b == '0' && c == '0')
		;
	else if (b == '1' && (c >= '1' && c <= '9'))
	{
		search_data(catchar(b, c, 0));
	}
	else if (b != '0' && c == '0')
		search_data(catchar(b, '0', 0));
	else if (b != '0')
	{
		search_data(catchar(b, '0', 0));
		search_data(catchar(c, 0, 0));
	}
	else if (c != '0')
		search_data(catchar(c, 0, 0));
}

void	write_nbr(char *nbr, unsigned int alloc, unsigned int i)
{
	if (alloc == 3)
		hundreds(nbr[i], nbr[i + 1], nbr[i + 2]);
	if (alloc == 2)
		hundreds('0', nbr[i], nbr[i + 1]);
	if (alloc == 1)
		hundreds('0', '0', nbr[i]);
	if (g_cntr > 0 && (nbr[i] != '0' || nbr[i + 1] != '0' || nbr[i + 2] != '0'))
		address(g_cntr);
	if (g_cntr > 0)
	{
		g_cntr -= 1;
		write_nbr(nbr, 3, i + alloc);
	}
}

void	ft_putnbr(char *nbr)
{
	unsigned int length;
	unsigned int alloc;
	unsigned int i;

	length = ft_strlen(nbr);
	if (nbr[0] == '0')
	{
		if (length == 1)
			write(1, "Error", 5);
		else
			write(1, "Dict Error", 10);
		return ;
	}
	alloc = length % 3;
	if (alloc == 0)
		alloc += 3;
	g_cntr = (length - 1) / 3;
	if (g_cntr > 12)
	{
		write(1, "Dict Error", 10);
		return ;
	}
	i = 0;
	write_nbr(nbr, alloc, i);
}
