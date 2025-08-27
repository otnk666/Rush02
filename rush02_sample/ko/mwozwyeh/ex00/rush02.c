











#include <stdio.h> 
#include <string.h> 
#include <stdlib.h> 
#include <unistd.h>

char	ft_putstr(char *str)
{
	while (str != '\0')
	{
		write(1, str, 1);
		str++;
	}
	return (0);
}

int		ft_strlen(char *str)
{
	int l;

	l = 0;
	while (str[l] != '\0')
	{
		l++;
	}
	return(l);
}

void	convert_to_words(char *num) 
{
	int len = ft_strlen(num);

	if (len == 0)
	{ 
		ft_putstr("empty string\n"); 
		return; 
	} 
	if (len > 4)
	{ 
		ft_putstr("Length more than 4 is not supported\n"); 
		return; 
	}

	char *single_digits[] = { "zero", "one", "two",  
                               "three", "four","five",  
                               "six", "seven", "eight", "nine"}; 
	char *two_digits[] = {"", "ten", "eleven", "twelve",  
                               "thirteen", "fourteen", 
                               "fifteen", "sixteen",  
                               "seventeen", "eighteen", "nineteen"}; 
	char *tens_multiple[] = {"", "", "twenty", "thirty", "forty", "fifty", 
                            "sixty", "seventy", "eighty", "ninety"}; 
	char *tens_power[] = {"hundred", "thousand"}; 

	printf("\n%s: ", num); 

	if (len == 1)
	{ 
		ft_putstr(single_digits[*num - '0']); 
		return; 
	}

	while (*num != '\0')
	{ 
		if (len >= 3)
		{ 
			if (*num -'0' != 0)
			{ 
				ft_putstr(single_digits[*num - '0']); 
				ft_putstr(tens_power[len-3]);
			}
			--len; 
		}
		else
		{ 
			if (*num == '1') { 
				int sum = *num - '0' + *(num + 1)- '0'; 
				ft_putstr(two_digits[sum]); 
				return; 
			}
			else if (*num == '2' && *(num + 1) =='0')
			{ 
				ft_putstr("\n"); 
				return; 
			}
			else
			{ 
				int i = *num - '0'; 
				ft_putstr(i ? tens_multiple[i]: "" ); 
				++num; 
				if (*num != '0') 
					ft_putstr(single_digits[*num - '0']); 
			}
		}
		++num;
	}
}

int		main(int argc,char **argv) 
{
	if (argc != 2)
	{
		return (1);
	}
	else
	{
		convert_to_words(&argv[1][0]); 
	}
	return 0; 
}
