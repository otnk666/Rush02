











#include <stdlib.h>

void	mk_index1(char **dict)
{
	dict[0] = "zero";
	dict[1] = "one";
	dict[2] = "two";
	dict[3] = "three";
	dict[4] = "four";
	dict[5] = "five";
	dict[6] = "six";
	dict[7] = "seven";
	dict[8] = "eight";
	dict[9] = "nine";
	dict[10] = "ten";
	dict[11] = "eleven";
	dict[12] = "twelve";
	dict[13] = "thirteen";
	dict[14] = "fourteen";
	dict[15] = "fifteen";
	dict[16] = "sixteen";
	dict[17] = "seventeen";
	dict[18] = "eighteen";
	dict[19] = "nineteen";
	dict[20] = "twenty";
}

void	mk_index2(char **dict)
{
	dict[21] = "thirty";
	dict[22] = "forty";
	dict[23] = "fifty";
	dict[24] = "sixty";
	dict[25] = "seventy";
	dict[26] = "eighty";
	dict[27] = "ninety";
	dict[28] = "hundred";
	dict[29] = "thousand";
	dict[30] = "million";
	dict[31] = "billion";
	dict[32] = "trillion";
	dict[33] = "quadrillion";
	dict[34] = "quintillion";
	dict[35] = "sextillion";
	dict[36] = "septillion";
	dict[37] = "octillion";
	dict[38] = "nonillion";
	dict[39] = "decillion";
	dict[40] = "undecillion";
}

char	**mk_own_dict(void)
{
	char	**dict;

	dict = (char **)malloc(sizeof(char *) * 41);
	if (!dict)
		return (NULL);
	mk_index1(dict);
	mk_index2(dict);
	dict[41] = NULL;
	return (dict);
}
