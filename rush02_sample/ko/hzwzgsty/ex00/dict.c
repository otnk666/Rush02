











#include <stdlib.h>
#include "dictlist.h"

int		linecounter(char *buf)
{
	int		count;
	int		linecount;

	count = 0;
	linecount = 0;
	while (buf[count])
	{
		if (buf[count] == '\n' || buf[count] == '\0')
			linecount++;
		count++;
	}
	return (linecount);
}

char	*dict(char *buf)
{
	int				lines;
	dictionaries	*p;

	lines = linecounter(buf);
	p = (dictionaries *)malloc(sizeof(dictionaries) * lines);
	p[0].num = 0;
	//p[0].str[0] = 'a';
	return (buf);
}

int		main(void)
{
	char *b = "abcdefg\nabcdefg";
	dict(b);
	return (0);
}
