











#include <stdio.h>
#include <stdlib.h>
#include "ft_pair.h"
#include "input.h"
#include <fcntl.h>
#include <unistd.h>
#include "ft_atoi.c"
#include "ft_strcmp.c"
#include "ft_strlen.c"
#include "set_astarisk.c"
#include "is_num.c"
#define HYAKU 13

char c3step[14][50] = {
"1000000000000000000000000000000000000",
"1000000000000000000000000000000000",
"1000000000000000000000000000000",
"1000000000000000000000000000",
"1000000000000000000000000",
"1000000000000000000000",
"1000000000000000000",
"1000000000000000",
"1000000000000",
"1000000000",
"1000000",
"1000",
"",
"100"
};

char c0019str[ 20 ][ 16 ] = {
 "", "1", "2", "3", "4",
 "5", "6", "7", "8", "9",
 "10", "11", "12", "13", "14",
 "15", "16", "17", "18", "19"
};

char c2099str[ 10 ][ 16 ] = {
 "", "",
 "20", "30", "40", "50",
 "60", "70", "80", "90"
};

void put_value(char *str, t_pair *dict,int len)
{
	int i;
	i = 0;
	while(i<len)
	{
		if(!ft_strcmp(str,dict[i].key))
		{
			printf("%s ",dict[i].value);
		}
		i++;
	}
}

int	dict_atoi(char *cWork,int m)
{
	char cDumm;
	int i10;

	cDumm = cWork[ m * 3 + 3 ];
	cWork[ m * 3 + 3 ] = '\0';
	i10 = ft_atoi( &cWork[ m * 3 + 1 ] );
	cWork[ m * 3 + 3 ] = cDumm;
	return (i10);
}

void i100_0(int *iOn, int i100,t_pair *dict,int len)
{
	iOn++;
	put_value( c0019str[ i100 ],dict,len);
	put_value( c3step[HYAKU],dict,len);
}

void over_twenty(int i10,int m,t_pair *dict,int len)
{
	int i1;
	i1 = 0;
	i1 = i10 % 10;
	i10 /= 10;
	put_value(c2099str[ i10 ],dict,len);
	put_value( c0019str[ i1 ],dict,len);
	put_value( c3step[ m ],dict,len);
}

void put_dict(char *str,t_pair *dict,int len)
{
	int  m;
	int i100;
	int i10;
	int iOn;
	char cWork[50] = {0};

	set_astarisk(cWork,str);
	m = 0;
	while(m++< 13)
	{
		i100 = cWork[m*3] - 0x30;
		if( i100 > 0 )
			i100_0(&iOn,i100,dict,len);
		i10 = dict_atoi(cWork,m);
		if( ! iOn && ! i10 )
			continue;
		if( i10 < 20 )
		{
			put_value( c0019str[ i10 ],dict,len);
			put_value( c3step[ m ],dict,len);
			continue;
		}
		over_twenty(i10,m,dict,len);
	}
}

int	main(int argc, char *argv[])
{
	t_pair	*dict;
	size_t	len;
	if (argc == 2)
	{
		len = read_dict(&dict, "sample_dict");
		if(!(is_num(argv[1])))
			return (0);
		put_dict(argv[1],dict,len);
	}
	if (argc == 3)
	{
		len = read_dict(&dict, argv[1]);
		if(!(is_num(argv[2])))
			return (0);
		put_dict(argv[2],dict,len);
	}
}
