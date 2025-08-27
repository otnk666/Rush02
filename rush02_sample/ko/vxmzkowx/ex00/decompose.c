











#include <stdlib.h>
#include <unistd.h>
#include "ft_library.h"

extern	int g_is_derror;

void	ft_putbase(int len, char *file)
{
	char	*basecha;
	int		tempcount;
	char	*ones;
	char	*zeros;

	basecha = (char *)malloc(sizeof(char) * (len + 1));
	ones = "10";
	tempcount = 0;
	zeros = "000";
	basecha[0] = ones[0];
	while (tempcount < (len - 1) / 3)
	{
		basecha = ft_strcat(basecha, zeros);
		tempcount++;
	}
	search_num(basecha, file);
	free(basecha);
}

void	ft_printfirstnum(char *rest, char *file)
{
	char first[2];

	first[1] = '\0';
	first[0] = rest[0];
	if (first[0] >= '1')
	{
		search_num(first, file);
		if (g_is_derror == 1)
			return ;
		search_num("100", file);
	}
}

void	ft_printothernums(char *rest, char *file)
{
	char tempnum[3];
	char *zero;

	if (g_is_derror == 1)
		return ;
	if (rest[1] == '1')
	{
		tempnum[0] = rest[1];
		tempnum[1] = rest[2];
		search_num(tempnum, file);
	}
	else if (rest[1] == '0')
		search_num(&rest[2], file);
	else
	{
		tempnum[0] = rest[1];
		zero = "0";
		tempnum[1] = *zero;
		tempnum[2] = rest[3];
		search_num(tempnum, file);
		if (rest[2] != '0')
			search_num(&rest[2], file);
	}
}

void	ft_printnums(char *rest, int len, char *file)
{
	if (ft_check_tripzero(rest) == 1)
		return ;
	ft_printfirstnum(rest, file);
	if (g_is_derror == 1)
		return ;
	if (rest[1] == '0' && rest[2] == '0')
		return ;
	if (rest[1] > '0')
	{
		ft_printothernums(rest, file);
	}
	else
	{
		search_num(&rest[2], file);
	}
	if (len > 3)
		ft_putbase(len, file);
	return ;
}

void	ft_decompose(char *digargv, int count, int length, char *file)
{
	int		i;
	char	*rest;

	if (digargv[count] == '\0')
	{
		write(1, "\n", 1);
		return ;
	}
	rest = (char *)malloc(sizeof(char) * 4);
	i = 0;
	while (i < 3)
	{
		rest[i] = digargv[count];
		count++;
		i++;
	}
	rest[i] = '\0';
	ft_printnums(rest, length, file);
	free(rest);
	if (g_is_derror == 1)
		return ;
	ft_decompose(digargv, count, length - 3, file);
}
