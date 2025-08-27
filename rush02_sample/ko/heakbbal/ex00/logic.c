











#include <stdlib.h>
#include <unistd.h>

// typedef = 既にあるデータ型に新しい名前をつけるためのキーワード
typedef struct s_dictionary
{
	char *key;
	char *value;
	struct s_dictionary *next;
}rush_dictionary;


void putstr(char *str)
{
	while (*str)
		write(1, str++, 1);
}



//keyが同じものがあるかどうかstrcmpで調べてる
int strcmp2(char *s1, char *s2)
{
	int i;

	i = 0;
	while (s1[i] == s2[i] && s1[i] != '\0' && s2[i] != '\0')
		i++;
	return (s1[i] - s2[i]);
}

//これでとりあえず例に乗ってるkey&value出してる
void put_value(char *key, rush_dictionary *dict)
{
	// put value
	int i;

	i = 0;
	while (i < 40)
	{
		putstr(dict[i].key);
		putstr(": ");
		putstr(dict[i].value);
		putstr("\n");
		// if (dict[i].key == key)
		// {

		// 	write(1, &dict[i].value, str);
		// }
		i++;
	}
}


//テストケース
int		main(void)
{


	rush_dictionary dict[40];

	dict[0].key = "0";
	dict[0].value = "zero";
	dict[1].key = "1";
	dict[1].value = "one";
	dict[2].key = "2";
	dict[2].value = "two";
	dict[3].key = "3";
	dict[3].value = "three";
	dict[4].key = "4";
	dict[4].value = "four";
	dict[5].key = "5";
	dict[5].value = "five";
	dict[6].key = "6";
	dict[6].value = "six";
	dict[7].key = "7";
	dict[7].value = "seven";
	dict[8].key = "8";
	dict[8].value = "eight";
	dict[9].key = "9";
	dict[9].value = "nine";
	dict[10].key = "10";
	dict[10].value = "ten";
	dict[11].key = "11";
	dict[11].value = "eleven";
	dict[12].key = "12";
	dict[12].value = "twelve";
	dict[13].key = "13";
	dict[13].value = "thirteen";
	dict[14].key = "14";
	dict[14].value = "fourteen";
	dict[15].key = "15";
	dict[15].value = "fifteen";
	dict[16].key = "16";
	dict[16].value = "sixteen";
	dict[17].key = "17";
	dict[17].value = "seventeen";
	dict[18].key = "18";
	dict[18].value = "eighteen";
	dict[19].key = "19";
	dict[19].value = "nineteen";
	dict[20].key = "20";
	dict[20].value = "twenty";
	dict[21].key = "30";
	dict[21].value = "thirty";
	dict[22].key = "40";
	dict[22].value = "forty";
	dict[23].key = "50";
	dict[23].value = "fifty";
	dict[24].key = "60";
	dict[24].value = "sixty";
	dict[25].key = "70";
	dict[25].value = "seventy";
	dict[26].key = "80";
	dict[26].value = "eighty";
	dict[27].key = "90";
	dict[27].value = "ninety";
	dict[28].key = "100";
	dict[28].value = "hundred";
	dict[29].key = "1000";
	dict[29].value = "thousand";
	dict[30].key = "1000000";
	dict[30].value = "million";
	dict[31].key = "1000000000";
	dict[31].value = "billion";
	dict[32].key = "1000000000000";
	dict[32].value = "trillion";
	dict[33].key = "1000000000000000";
	dict[33].value = "quadrillion";
	dict[34].key = "1000000000000000000";
	dict[34].value = "quintillion";
	dict[35].key = "1000000000000000000000";
	dict[35].value = "sextillion";
	dict[36].key = "1000000000000000000000000";
	dict[36].value = "septillion";
	dict[37].key = "1000000000000000000000000000";
	dict[37].value = "octillion";
	dict[38].key = "1000000000000000000000000000000";
	dict[38].value = "nonillion";
	dict[39].key = "1000000000000000000000000000000000";
	dict[39].value = "decillion";
	dict[40].key = "1000000000000000000000000000000000000";
	dict[40].value = "undecillion";

	put_value("100", dict); // -> hundred
}

// char	*ft_putnbr(char *nb)
// {
// 	int		x;
// 	char	c;
// 	int		count;

// 	count = 0;
// 	if (nb < 0)
// 	{
// 		write(1, "\n", 1);
// 	}
// 	while (nb[count] != )
// 	{
// 		count++;
// 	}
// 	if (nb[count] == 3)
// 	{
// 		nb[2];
// 	}
// 	else if (nb[count] == 2)
// 	{
// 		nb[1];
// 	}
// 	else if (nb[count] == 1)
// 	{
// 		nb[0];
// 	}
// 	x = nb % 10;
// 	c = 48 + x;

// 	while (nb / 10 != 0)
// 	{
// 		ft_putnbr(nb / 10);
// 	}
// 	write(1, &c, 1);
// }



