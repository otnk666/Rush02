












#include <stdio.h>
#include <stdlib.h>
#include <unistd.h>



typedef struct{
	 char*	number;
	 char*	letters;
}		dic;

void	ft_putchar(char c)
{
	write(1, &c, 1);
}

void	ft_putstr(char *str)
{
	int i;

	i = 0;
	while (str[i] != '\0')
	{
		ft_putchar(str[i]);
		i++;
	}
}

int		leng(char *n)
{
	int i;

	i = 0;
	while (n[i] != '\0')
	{
		i++;
	}
	return (i);
}

int		ft_strcmp(char *s1, char *s2)
{
	int i;

	i = 0;
	if (s1[i] != s2[i])
		return (s1[i] - s2[i]);
	while (s1[i] != '\0' || s2[i] != '\0')
	{
		if (s1[i] != s2[i])
			return (s1[i] - s2[i]);
		i++;
	}
	return (s1[i] - s2[i]);
}



// void	output_a_digit(dic* fst, char trg, int	dic_count)
// {
// 	int i;
//
// 	i = 0;
// 	while (i < dic_count)
// 	{
// 		if ((trg - fst[i].number[0]) == 0 && leng(fst[i].number) == 1)
// 		{
// 			ft_putstr(fst[i].letters);
// 		}
// 		i++;
// 	}
// }

void	output_hundred(dic* fst, int	dic_count)
{
	int i;

	i = 0;
	while (i < dic_count)
	{
		if (ft_strcmp(fst[i].number, "100") == 0)
			ft_putstr(fst[i].letters);
		i++;
	}
}

void	output_a_digit(dic* fst, char trg, int	dic_count, int i)
{
	int j;

	printf("%d:%c\n", i, trg);
	if ( i == 0 || i == 2)//1の位,100の位
	{
		j = 0;
		while (j < dic_count)
		{
			if (trg - fst[j].number[0] == 0)
			{
				ft_putstr(fst[j].letters);
			}
			j++;
		}
	}
	else if ((trg - fst[j].number[0]) == 0 && i == 1)//10の位
	{
		j = 0;
		while (j < dic_count)
		{
			if (trg - fst[j].number[0] == 0)
			{
				// ft_putstr(fst[j].letters);
			}
			j++;
		}
	}
	// if (i == 0)
		// output_hundred(fst, dic_count);
}


// void	output_two_digit(dic* fst, char trg, int	dic_count)
// {
// 	int i;
//
// 	i = 0;
// 	while (i < dic_count)
// 	{
// 		if ((trg - fst[i].number[0]) == 0 && leng(fst[i].number) == 2)
// 			ft_putstr(fst[i].letters);
// 		i++;
// 	}
// }



int 	main(void)
{
	int		i;
	dic		fst[13];
	int		dic_count;


	char	*trg = "782";
	int 	j;
	int		k;

	dic_count = 13;
	fst[0].number = "0";
	fst[0].letters = "Zero";
	fst[1].number = "1";
	fst[1].letters = "One";
	fst[2].number = "2";
	fst[2].letters = "Two";
	fst[3].number = "3";
	fst[3].letters = "Three";
	fst[4].number = "4";
	fst[4].letters = "Four";
	fst[5].number = "5";
	fst[5].letters = "Five";
	fst[6].number = "6";
	fst[6].letters = "Six";
	fst[7].number = "7";
	fst[7].letters = "Seven";
	fst[8].number = "8";
	fst[8].letters = "Eight";
	fst[9].number = "9";
	fst[9].letters = "Nine";
	fst[10].number = "70";
	fst[10].letters = "Seeventy";
	fst[11].number = "80";
	fst[11].letters = "Eighty";
	fst[12].number = "100";
	fst[12].letters = "Hundred";
	i = 0;
	while (i < 3)
	{
		output_a_digit(fst, trg[i], dic_count, i);
		i++;
	}
	return (0);
}
