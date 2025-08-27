











#include "../includes/rush.h"

void	divide_numbers(char *str)
{
	char str2[2];

	str2[0] = str[1];
	str[1] = '0';
	str2[1] = '\0';
	if (str != '\0' && str2[0] != '\0')
	{
		grep(str);
		grep(str2);
	}
}
