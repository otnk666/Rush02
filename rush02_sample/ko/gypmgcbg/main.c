#include <stdio.h> // for printf();

#include <unistd.h> // for write();

#include <sys/types.h> // for open();
#include <sys/stat.h>
#include <fcntl.h> 

#include <stdlib.h> // for exit();
#include "./read_file_all.h"
#include "rakaike.h"

void write_ptr(char *ptr)
{
	int i;
	i = 0;
	while (ptr[i] != '\n')
	{
		if (ptr[i] == ' ' || (ptr[i] >= 'a' && ptr[i] <= 'z'))
		{
			write(1, &ptr[i], 1);
		}
		i++;
	}
}

char	*ft_strstr(char *str, char *to_find)
{
	int i;
	int j;

	i = 0;
	if (to_find[0] == '\0')
		return (str);
	while (str[i] != '\0')
	{
		j = 0;
		while (str[i + j] != '\0' && str[i + j] == to_find[j])
		{
			if (to_find[j + 1] == '\0')
				return (&str[i]);
			++j;
		}
		++i;
	}
	return (0);
}

// void    ft_one(char *dict, char *search, int len, int desc)
// {
// 	char *ptr;
// 	char one[2];

// 	one[0] = search[0];
// 	one[1] = '\0';
// 	if (!(one[0] == '0'))
// 	{	
// 		ptr = ft_strstr(dict, one);
// 		write_ptr(ptr);
// 	}
// }

void		ft_teen(char *dict, char *search, int len, int desc)
{
	char teen[3];
	int i;
	char *ptr;

	i = 0;
	while (search[i] != '\0')
	{
		teen[i] = search[i];
		i++;
	}
	teen[2] = '\0';
	ptr = ft_strstr(dict, teen);
	write_ptr(ptr);
}

void    ft_ty(char *dict, char *search, int len, int desc)
{
	char ty[3];
	int i;
	char *ptr;
	if (len == 1)
	{
		ty[0] = search[0];
		ty[1] = '\0';
		ty[2] = '\0';
		ptr = ft_strstr(dict, ty);
		write_ptr(ptr);
	}
	else
	{
		i = 0;
		while (search[i] != '\0')
		{
			ty[i] = search[i];
			i++;
		}
		ty[1] = '0';
		ty[2] = '\0';
		ptr = ft_strstr(dict, ty);
		write_ptr(ptr);
		// printf("%s", search);
		if (search[1] == '0')
			printf("In Ty");
		else
		{
			// printf("%d", i);
			// printf("I AM IN TY");
			// ptr = ft_strstr(dict, &search[1]);
			// write_ptr(ptr);
		}
	}
}

void    ft_hund(char *dict, char *search, int len, int desc)
{
	char hnd[4];
	char digit[2];
	char *ptr;

	digit[0] = search[0]; //figure of hundreds
	digit[1] = '\0';
	hnd[0] = '1';
	hnd[1] = '0';
	hnd[2] = '0';
	hnd[3] = '\0';
	if (digit[0] != '0')
	{
		ptr = ft_strstr(dict, digit);
		write_ptr(ptr);
		ptr = ft_strstr(dict, hnd);
		write_ptr(ptr);
	}
}
void	ft_hundred(char *dict, char *search, int len, int desc)
{
	if (len % 3 == 0 && len - 1 > 0)
	{
		ft_hund(dict, search, len, 0);
	}
	if (len % 3 == 2 && search[0] == '1')
		ft_teen(dict, search, len, desc);
	if (len % 3 == 2 && search[0] > '1')
		ft_ty(dict, search, len, desc);
}

void    ft_thousand(char *dict, char *search, int len, int desc)
{
	if (len % 3 == 0)
	{
		ft_hund(dict, search, len, desc);
	}

	if (len % 3 == 2 && search[0] == '1')
		ft_teen(dict, search, len, desc);
	if (len % 3 == 2 && search[0] > '1')
		ft_ty(dict, search, len, desc);
	// if (len % 3 == 1)
	// 	ft_one(dict, search, len, 3);
		// printf("ONE HERE");
}

void    ft_million(char *dict, char *search, int len)
{
	printf("in million function\n");
	printf("%s\n", search);
}

void    ft_billion(char *dict, char *search, int len)
{
	printf("in billion function\n");
	printf("%s\n", search);
}
void    ft_trillion(char *dict, char *search, int len)
{
	printf("in trillion function\n");
	printf("%s\n", search);
}
void    ft_quadrillion(char *dict, char *search, int len)
{
	printf("in quadrillion function\n");
	printf("%s\n", search);
}
void    ft_quintillion(char *dict, char *search, int len)
{
	printf("in quintillion function\n");
	printf("%s\n", search);
}
void    ft_sextillion(char *dict, char *search, int len)
{
	printf("in sextillion function\n");
	printf("%s\n", search);
}

void    ft_septillion(char *dict, char *search, int len)
{
	printf("in septillion function\n");
	printf("%s\n", search);
}
void    ft_octillion(char *dict, char *search, int len)
{
	printf("in octillion function\n");
	printf("%s\n", search);
}
void    ft_nonillion(char *dict, char *search, int len)
{
	printf("in nonillion function\n");
	printf("%s\n", search);
}
void    ft_decillion(char *dict, char *search, int len)
{
	printf("in decillion function\n");
	printf("%s\n", search);
}
void    ft_undecillion(char *dict, char *search, int len)
{
	printf("in undecillion function\n");
	printf("%s\n", search);
}

void	translate_nbr(char *dict, char *search)
{
	int i;
	int len;

	len = ft_strlen(search);
	// if (len - 1 == 0)
	// 	ft_ty(dict, search, len);
	if (len - 3 <= 0 && len - 1 > 0)
		ft_hundred(dict, search, len, 0);
	if (len - 6 <= 0 && len -3 > 0)
		ft_thousand(dict, search, len, 3);
	if (len - 9 <= 0 && len - 6 > 0)
		ft_million(dict, search, len);
	if (len - 12 <= 0 && len - 9 > 0)
		ft_billion(dict, search, len);
	if (len - 15 <= 0 && len - 12 > 0)
		ft_trillion(dict, search, len);
	if (len - 18 <= 0 && len - 15 > 0)
		ft_quadrillion(dict, search, len);
	if (len - 21 <= 0 && len - 18 > 0)
		ft_quintillion(dict, search, len);
	if (len - 24 <= 0 && len - 21 > 0)
		ft_sextillion(dict, search, len);
	if (len - 27 <= 0 && len - 24 > 0)
		ft_septillion(dict, search, len);
	if (len - 30 <= 0 && len - 27 > 0)
		ft_octillion(dict, search, len);
	if (len - 33 <= 0 && len - 30 > 0)
		ft_nonillion(dict, search, len);
	if (len - 36 <= 0 && len - 33 > 0)
		ft_decillion(dict, search, len);
	if (len - 39 <= 0 && len - 36 > 0)
		ft_undecillion(dict, search, len);
}

void	ft_nbr_nbr(char *buff, char *nbr)
{
	// printf("%s\n", nbr);
	// printf("%s", buff);
	if (*nbr == '\0') 
		return ;
	translate_nbr(buff, nbr);  
	ft_nbr_nbr(buff, nbr + 1);  
}

int		main(int argc, char **argv)
{
	char 	**buff;
	char 	nbr[] = "241342";
	int 	len;
	char 	*ptr;
	int		size;
	char	dict[500];
	char	*input_num;

	input_num = output(argc, argv, dict);

	size = 0;
	(void)argc;

	//sizeをカウント
	if (argc == 2)
	{
		while (argv[1][size] != '\0')
			size++;
	}
	if (argc == 3)
	{
		while (argv[2][size] != '\0')
			size++;
	}

	easy_error(argc, size);
	if (easy_error(argc, size) == 0)
		return (0);
	hard_error(argc, argv, size);
	if (hard_error(argc, argv, size) == 0)
		return (0);	
	if (easy_error(argc, size) == 1 && hard_error(argc, argv, size) == 1)
		output(argc, argv, dict);

	len = ft_strlen(nbr); 
	read_file_all(dict, buff);
	if (len > 1)
	{
		ft_nbr_nbr(*buff, nbr);
	}
	else
	{
		ptr = ft_strstr(*buff, &nbr[0]);
		write_ptr(ptr);
	}
	return (0);
}
