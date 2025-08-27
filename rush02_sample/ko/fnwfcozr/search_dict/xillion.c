











#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <unistd.h>

char	*ft_strcat(char *dest, char *src);
void	ft_putstr(char *src);
char	*xillion(char *cpnum, int index);


// 検証用main //
int 	main(void)
{
	int index;		//DUMMY. numdata[index].

	//								[Use on range]				[Conversion]				[return string]
	index = 1;		//3		digit:	0 ~ 999						three_digit();	return:		"1"
	index = 2;		//6		digit:	1000 ~ 999999				thousand		return:		"1000"
	index = 3;		//9		digit:	1000000 ~ 999999999			million			return:		"1000000"
	index = 4;		//12	digit:	1000000000 ~ 999999999999	billion			return:		"1000000000"

	char *cpnum;
	xillion(cpnum, index);

	ft_putstr(cpnum);
	return (0);
}

char	*xillion(char *cpnum, int index)
{
	int i;
	ft_strcat(cpnum, "1");
	
	i = 1;
	while(i < index)
	{
		ft_strcat(cpnum, "000");
		i++;
	}
	return (cpnum);
}




// Utilities //

void	ft_putstr(char *src)
{
	while (*src != '\0')
	{
		write(1, src, 1);
		src++;
	}
}

char	*ft_strcat(char *dest, char *src)
{
	int i;
	int j;

	i = 0;
	while (dest[i] != '\0')
		i++;
	j = 0;
	while (src[j] != '\0')
	{
		dest[i] = src[j];
		i++;
		j++;
	}
	dest[i] = '\0';
	return (dest);
}
