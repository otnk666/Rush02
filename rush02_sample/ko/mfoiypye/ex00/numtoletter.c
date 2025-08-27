











#include "ft_put.h"
#include "convert.h"

void    unittable(int a, char *b)
{
	char str[12][40] = {"1000 \0",
						"1000000 \0",
						"1000000000 \0",
						"1000000000000 \0",
						"1000000000000000 \0",
						"1000000000000000000 \0",
						"1000000000000000000000 \0",
						"1000000000000000000000000 \0",
						"1000000000000000000000000000 \0",
						"1000000000000000000000000000000 \0",
						"1000000000000000000000000000000000 \0",
						"1000000000000000000000000000000000000 \0"};
	int i;

	i = 0;
	while (str[a][i] != '\0')
	{
		b[i] = str[a][i];
		i++;
	}
}

int		digitthree(int k, int row, char *str, char (*number)[])
{
	if (((char (*)[3])number)[row][0] != '0')
	{
		str[k] = ((char (*)[3])number)[row][0];
		str[k++] = ' ';
		str[k++] = '1';
		str[k++] = '0';
		str[k++] = '0';
		str[k++] = ' ';
		k++;
	}
	return (k);
}

int 	digittwo(int k, int row, char *str, char (*number)[])
{
	if (((char (*)[3])number)[row][1] != '0' || ((char (*)[3])number)[row][1] != '1')
	{
		str[k] = ((char (*)[3])number)[row][1];
		str[k++] = '0';
		str[k++] = ' ';
		k++;
	}
	else if (((char (*)[3])number)[row][1] == '1')
	{
		str[k] = ((char (*)[3])number)[row][1];
		str[k++] = ((char (*)[3])number)[row][2];
		str[k++] = ' ';
		k++;
	}
	return (k);
}

int 	digitone(int k, int row, char *str, char (*number)[])
{
	if (((char (*)[3])number)[row][2] != '0' || ((char (*)[3])number)[row][1] != '1')
	{
		str[k] = ((char (*)[3])number)[row][2];
		str[k++] = ' ';
		k++;
	}
	return (k);
}

int 	addunit(int unit, int k, int row, char (*number)[], char *str, char *str2)
{
	int i;

	i = 0;
	unit--;
	if (((char (*)[3])number)[row][0] != 0 && ((char (*)[3])number)[row][1] != 0 && ((char (*)[3])number)[row][2] != 0)
	{
		unittable(unit, str2);
		while (str2[i] != '\0')	
		{
			str[k] = str2[i];
			k++;
		}
	}
	return (k);
}

void	stragetwo(int d, char (*number)[], char *strnum)
{
	int i;
	int j;
	int row;
	int col;

	i = 0;
	j = 0;
	row = 0;
	col = 0;
	if ((d % 3) != 0)
	{
		while (i < (3 - (d % 3)))
		{
			((char (*)[3])number)[row][col] = '\0';
			if (col == 2)
			{
				row++;
				col = 1;
			}
			else
				col++;
			i++;
		}
	}
	i = 0;
	while (i < d)
	{
		((char (*)[3])number)[row][col] = strnum[j];
		if (col == 2)
		{
			row++;
			col = 1;
		}
		else
		{
			col++;
		}
		j++;
		i++;
	}
}

void	strageone(int d, int rown, char *str, char (*number)[])
{
	int i;
	int k;
	int row;
	int col;
	int unit;
	char *str2;

	i = 0;
	k = 0;
	row = 0;
	col = -1;
	unit = rown - 1;
	while (i < d)
	{
		if (col == 2)
		{
			row++;
			col = 0;
		}
		else
		{
			col = col + 1;
		}
		if (((char (*)[3])number)[row][col] != '\0')
		{
			if (col == 0)
			{
				k = digitthree(k, row, str, number);
			}
			if (col == 1)
			{
				k = digittwo(k, row, str, number);
			}
			if (col == 2)
			{
				k = digitone(k, row, str, number);
				if (unit != 0)
				{
					k = addunit(unit, k, row, number, str, str2);
				}
			}
			i++;
		}
	}
	str[k] = '\0';
}

char	*numtoletter(char *strnum, char *letter)
{
	int d;
    char number[rown][3];

	d = 0;
	while (strnum[d] != '\0')
		d++;
	int rown;
	rown = d / 3;
	if (d % 3 != 0)
		rown = rown + 1;
	stragetwo(d, number, strnum);
	strageone(d, rown, letter, number);
	return (letter);
}
