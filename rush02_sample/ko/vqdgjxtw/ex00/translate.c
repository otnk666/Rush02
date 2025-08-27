











#include <stdlib.h>
#include <unistd.h>

#include "rush02.h"

void	write_trio(char **num_dict, char *argv, int i, int j)
{
	int		total;
	char	*str;

	total = 0;
	while (argv[total] != '\0')
		total++;
	str = (char *)malloc(sizeof(char *) * 4);
	str = ft_strncpy(str, argv, i, j);
	if ((j - i == 2) && (str[0] == '0'))
	{
		str[0] = str[1];
		str[1] = str[2];
		str[2] = '\0';
	}
	if ((j - i >= 1) && (str[0] == '0'))
	{
		str[0] = str[1];
		str[1] = '\0';
	}
	if (total > 3 && i != 0 && str[0] != '0')
		write(1, " ", 1);
	if ((total <= 3) || (str[0] != '0'))
		ft_trio(str, num_dict);
	free(str);
}

void	write_digit(char **digit_dict, int comma, char *str)
{
	int i;
	int ret;

	i = 0;
	ret = 0;
	while (str[i] != '\0')
	{
		ret += str[i] - '0';
		i++;
	}
	if (ret != 0 && comma > 0)
	{
		write(1, " ", 1);
		digit(comma, digit_dict);
	}
}

int		calc_first(char *str)
{
	int j;

	j = 0;
	while (str[j] != '\0')
		j++;
	j = j % 3 - 1;
	if (j == -1)
		j = 2;
	return (j);
}

int		dict_check(char **num_dict, char **digit_dict)
{
	int i;
	int j;

	i = 0;
	j = 0;
	while (i < 29)
	{
		if (num_dict[i] == NULL)
			j++;
		i++;
	}
	i = 1;
	while (i < 13)
	{
		if (digit_dict[i] == NULL)
			j++;
		i++;
	}
	if (j > 0)
	{
		DICT_ERROR;
		return (FALSE);
	}
	return (TRUE);
}

void	translate(char *argv, char **num_dict, char **digit_dict)
{
	int		i;
	int		j;
	int		comma;
	char	*str;

	i = 0;
	j = 0;
	if (dict_check(num_dict, digit_dict) == FALSE)
		return ;
	j = calc_first(argv);
	comma = commanumber(argv);
	str = (char *)malloc(sizeof(char *) * 4);
	while (comma >= 0)
	{
		write_trio(num_dict, argv, i, j);
		str = ft_strncpy(str, argv, i, j);
		write_digit(digit_dict, comma, str);
		i = j + 1;
		j = i + 2;
		comma--;
	}
	write(1, "\n", 1);
	free(str);
}
