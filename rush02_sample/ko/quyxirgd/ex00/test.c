











#include <stdio.h>

int	ft_strlen(char *str)
{
	int i;

	i = 0;
	while (str[i] != '\0')
	{
		i++;
	}
	return (i);
}

int	ft_isspace(char c)
{
	if (c == ' ' || c == '\f' || c == '\n' ||
	c == '\r' || c == '\t' || c == '\v')
	{
		return (1);
	}
	return (0);
}

int	ft_atoi(char *str)
{
	int i;
	int pn;
	int nb;

	pn = 1;
	nb = 0;
	i = 0;
	while (ft_isspace(str[i]) == 1)
		i++;
	while (str[i] == '+' || str[i] == '-')
	{
		if (str[i] == '-')
		{
			pn *= -1;
		}
		i++;
	}
	while (str[i] >= '0' && str[i] <= '9')
	{
		nb *= 10;
		nb += str[i] - '0';
		i++;
	}
	return (pn * nb);
}

void	sanketa(int nbr)
{
	char jukyu[20][16] = {
	"", "one", "two", "three", "four",
	"five", "six", "seven", "eight", "nine",
	"ten", "eleven", "twelve", "thirteen", "fourteen",
	"fifteen", "sixteen", "seventeen", "eighteen", "nineteen"
	};

	char kyuju[10][16] = {
	"", "",
	"twenty", "thirty", "forty", "fifty",
	"sixty", "seventy", "eighty", "ninety"
	};

	int hund;
	int ten;
	int juunokurai;
	int itinokurai;
	hund = nbr / 100;
	ten = nbr % 100;
	juunokurai = ten / 10;
	itinokurai = ten % 10;
	if (nbr == 0)
		return ;
	if (hund == 0)
	{
		if (ten >= 1 && ten <= 19)
			printf("%s", jukyu[ten]);
		else
		{
			printf("%s", kyuju[juunokurai]);
			printf(" ");
			printf("%s", jukyu[itinokurai]);
		}
	}
	if (hund != 0)
	{
		if (ten >= 1 && ten <= 19)
		{
			printf("%s", jukyu[hund]);
			printf(" ");
			printf("hundred");
			printf(" ");
			printf("%s", jukyu[ten]);
		}
		else
		{
			printf("%s", jukyu[hund]);
			printf(" ");
			printf("hundred");
			printf(" ");
			printf("%s", kyuju[juunokurai]);
			printf(" ");
			printf("%s", jukyu[itinokurai]);
		}
	}
}

void	million_changer(int nb)
{
	int i;
	int n;
	int rem;

	i = 0;
	n = nb;
	while (n != 0)
	{
		n = n / 1000;
		i++;
	}
	if (i == 1)
		sanketa(nb);
	if (i == 2)
	{
		rem = nb % 1000;
		sanketa(rem);
		printf(" thousand ");
		nb = nb / 1000;
		sanketa(nb);
	}
	if (i == 3)
	{
		rem = nb % 1000;
		sanketa(rem);
		printf(" million ");
		nb = nb / 1000;
		rem = nb % 1000;
		sanketa(rem);
		printf(" thousand ");
		nb = nb / 1000;
		sanketa(nb);
	}
}

void	quadrillion_changer(int nb)
{
	int i;
	int n;
	int rem;

	i = 0;
	n = nb;
	while (n != 0)
	{
		n = n / 1000;
		i++;
	}
	if (i == 1)
	{
		sanketa(nb);
		printf(" billion ");
	}
	if (i == 2)
	{
		rem = nb % 1000;
		sanketa(rem);
		printf(" trillion ");
		nb = nb / 1000;
		sanketa(nb);
		printf(" billion ");
	}
	if (i == 3)
	{
		rem = nb % 1000;
		sanketa(rem);
		printf(" quadrillion ");
		nb = nb / 1000;
		rem = nb % 1000;
		sanketa(rem);
		printf(" trillion ");
		nb = nb / 1000;
		sanketa(nb);
		printf(" billion ");
	}
}

int	bunkai(char *tgt)
{
	int x;
	int y;
	int z;
	int nb1;
	int nb2;
	char *nbr;
	char *nbr1;
	char *nbr2;

	nbr = tgt;
	nbr1 = 0;
	nbr2 = 0;
	x = ft_strlen(nbr);
	if (x > 9 && x <= 18)
	{
		y = 0;
		while (y < 9)
		{
			nbr1[y] = nbr[y];
		}
		z = 0;
		while (y < 18)
		{
			nbr2[z] = nbr[y];
		}
		nb1 = ft_atoi(nbr1);
		nb2 = ft_atoi(nbr2);
		quadrillion_changer(nb1);
		million_changer(nb2);
	}
	else
	{
		nb1 = ft_atoi(nbr);
		million_changer(nb1);
	}
	return (0);
}
