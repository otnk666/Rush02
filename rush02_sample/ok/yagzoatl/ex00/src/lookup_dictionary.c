











#include "ft.h"
#include "dictionary.h"
#include "lookup_dictionary.h"

int		lookup_dict(char *number, const t_dic *dic)
{
	int i;

	i = 0;
	while (dic[i].value)
	{
		if (ft_strcmp(dic[i].key, number) == 0)
		{
			return (i);
		}
		i++;
	}
	return (-1);
}

void	decompote_value(int value, int *nums3)
{
	int i;
	int j;
	int digit;
	int tmp;

	i = 0;
	while (i < 3)
		nums3[i++] = 0;
	tmp = value;
	digit = 0;
	while (tmp != 0)
	{
		tmp /= 10;
		digit++;
	}
	i = 0;
	while (i < digit)
	{
		tmp = 1;
		j = i;
		while (j-- > 0)
			tmp *= 10;
		nums3[i++] = (value % 10) * tmp;
		value /= 10;
	}
}

void	print_convert_words(char **words, int size)
{
	int i;

	i = size - 1;
	while (i >= 0)
	{
		ft_putstr(words[i]);
		i--;
	}
	ft_putstr("\n");
}

char	*ft_nbr2str(int nb, char *str)
{
	int numbers[10];
	int len;
	int i;

	len = (nb == 0);
	numbers[0] = 0;
	while (nb != 0)
	{
		numbers[len] = (nb % 10);
		nb /= 10;
		len++;
	}
	str[len] = '\0';
	i = 0;
	while (--len >= 0)
	{
		str[i] = (numbers[len] + '0');
		i++;
	}
	return (str);
}

int		print_convert_zero(const t_dic *dic)
{
	int		entry;

	if ((entry = lookup_dict("0", dic) == -1))
		return (-1);
	ft_putstr(dic[entry].value);
	ft_putstr("\n");
	return (1);
}
