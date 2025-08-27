











#include <stdio.h>
#include <stdlib.h>
#include "struct.h"

char	**num_malloc(int lines)
{
	char	**tmp;
	int		i;

	i = 0;
	tmp = malloc(sizeof(char*) * lines + 1);
	while (i < lines)
	{
		tmp[i] = malloc(sizeof(char) * 4);
		i++;
	}
	return (tmp);
}

int		ct_lines(char *argv)
{
	int i;
	int lines;

	i = 0;
	lines = 0;
	while (argv[i] != 0)
		i++;
	lines = i;
	if (lines % 3 != 0)
	{
		lines /= 3;
		lines += 1;
	}
	else
		lines /= 3;
	return (lines);
}

void	fill_x(char **digit, int lines)
{
	int left;
	int right;

	left = 0;
	right = 0;
	while (left < lines)
	{
		while (right <= 2)
		{
			digit[left][right] = 'x';
			right++;
		}
		digit[left][right] = 0;
		right = 0;
		left++;
	}
	digit[left] = NULL;
}

char	**digit_into_array(char *argv, char **digit, int i)
{
	int	right;
	int left;

	left = 0;
	right = 2;
	fill_x(digit, ct_lines(argv));
	while (i >= 0)
	{
		while (right >= 0 && i >= 0)
		{
			digit[left][right] = argv[i - 1];
			i--;
			right--;
			if (i == 0)
				break ;
		}
		if (i <= 0)
			break ;
		left++;
		right = 2;
	}
	return (digit);
}

char	**num_sp3(char *argv)
{
	char	**digit;
	int		i;

	digit = num_malloc(ct_lines(argv));
	i = 0;
	while (argv[i] != 0)
		i++;
	return (digit_into_array(argv, digit, i));
}
