











#include "ft_put.h"
#include "dict.h"
#include "convert.h"

int		atoi(char *str)
{
	char	*str1;

	str1 = str;
	return (0);
}

int		main(int argc, char **argv)
{
	char	*strnum;
	char	*dicid;
	char	*dicp;
	char	*letter;
	char	b[10];
	char	dic[][2][38] = {
		{ { "0\0                                    " }, { "zero\0" } },
		{ { "1\0                                    " }, { "one\0" } },
		{ { "2\0                                    " }, { "two\0" } },
		{ { "3\0                                    " }, { "three\0" } },
		{ { "4\0                                    " }, { "four\0" } },
		{ { "5\0                                    " }, { "five\0" } },
		{ { "6\0                                    " }, { "six\0" } },
		{ { "7\0                                    " }, { "seven\0" } },
		{ { "8\0                                    " }, { "eight\0" } },
		{ { "9\0                                    " }, { "nine\0" } },
		{ { "10\0                                   " }, { "ten\0" } },
		{ { "11\0                                   " }, { "eleven\0" } },
		{ { "12\0                                   " }, { "twelve\0" } },
		{ { "13\0                                   " }, { "thirteen\0" } },
		{ { "14\0                                   " }, { "fourteen\0" } },
		{ { "15\0                                   " }, { "fifteen\0" } },
		{ { "16\0                                   " }, { "sixteen\0" } },
		{ { "17\0                                   " }, { "seventeen\0" } },
		{ { "18\0                                   " }, { "eighteen\0" } },
		{ { "19\0                                   " }, { "nineteen\0" } },
		{ { "20\0                                   " }, { "twenty\0" } },
		{ { "30\0                                   " }, { "thirty\0" } },
		{ { "40\0                                   " }, { "forty\0" } },
		{ { "50\0                                   " }, { "fifty\0" } },
		{ { "60\0                                   " }, { "sixty\0" } },
		{ { "70\0                                   " }, { "seventy\0" } },
		{ { "80\0                                   " }, { "eighty\0" } },
		{ { "90\0                                   " }, { "ninety\0" } },
		{ { "100\0                                  " }, { "hundred\0" } },
		{ { "1000\0                                 " }, { "thousand\0" } },
		{ { "1000000\0                              " }, { "million\0" } },
		{ { "1000000000\0                           " }, { "billion\0" } },
		{ { "1000000000000\0                        " }, { "trillion\0" } },
		{ { "1000000000000000\0                     " }, { "quadrillion\0" } },
		{ { "1000000000000000000\0                  " }, { "quintillion\0" } },
		{ { "1000000000000000000000\0               " }, { "sextillion\0" } },
		{ { "1000000000000000000000000\0            " }, { "septillion\0" } },
		{ { "1000000000000000000000000000\0         " }, { "octillion\0" } },
		{ { "1000000000000000000000000000000\0      " }, { "nonillion\0" } },
		{ { "1000000000000000000000000000000000\0   " }, { "decillion\0" } },
		{ { "1000000000000000000000000000000000000\0" }, { "undecillion\0" } }
	};
	int		dicsz[] = { 2, 38 };

	dicid = 0;
	dicp = 0;
	letter = b;
	ft_putstr(dic[35][1]);
	if (argc < 2 && argc > 3)
		return (0);
	if (argc == 2)
		strnum = argv[1];
	if (argc == 3)
		strnum = argv[2];
	if (argc == 3)
		dicid = argv[1];
	if (atoi(strnum))
		return (0);
	read_dic(dicsz, dicp, dicid);
	ntol(dicsz, dic, strnum, letter);
	ft_putstr(letter);
}
