











#include <unistd.h>
#include <sys/types.h>
#include <sys/stat.h>
#include <fcntl.h>
#include <unistd.h>
#include <stdlib.h>
#include <stdio.h>
#include "rush_02_01.h"
#include "rush_02_02.h"
#include "rush_02_03.h"

char		*g_single_digits[] = { "0", "1", "2", "3", "4", "5",
	"6", "7", "8", "9"};

char		*g_two_digits[] = {"", "10", "11", "12", "13", "14", "15", "16",
	"17", "18", "19"};

char		*g_tens_multiple[] = {"", "", "20", "30", "40", "50",
	"60", "70", "80", "90"};

char		*g_tens_power[] = {"100", "1000", "1000000", "1000000000",
	"1000000000000",
	"1000000000000000", "1000000000000000000",
	"1000000000000000000000", "1000000000000000000000000",
	"1000000000000000000000000000", "1000000000000000000000000000000",
	"1000000000000000000000000000000000",
	"1000000000000000000000000000000000000"};

void		char_converter_2(int len_adjust, int len, char *num, char *buf)
{
	if (len_adjust == 1)
	{
		one_digit(len, len_adjust, num, buf);
		num++;
		len--;
	}
	if (len_adjust == 2)
	{
		too_digits(len, len_adjust, num, buf);
		num += 2;
		len -= 2;
	}
	while (len >= 3)
	{
		while (*num != '\0' && *num == '0' && *(num + 1) == '0'
				&& *(num + 2) == '0')
		{
			num += 3;
			len -= 3;
		}
		three_digits(len, len_adjust, num, buf);
		num += 3;
		len -= 3;
	}
}

void		char_converter(char *num, char *buf)
{
	int		len;
	int		len_adjust;

	if (*num == 45)
	{
		ft_putchar(1, "minus ");
		num++;
	}
	len = count_length(num);
	if (len > 37)
		return ;
	len_adjust = len;
	while (len_adjust > 3)
		len_adjust -= 3;
	if (len == 1)
	{
		ft_changenum(1, buf, g_single_digits[*num - '0']);
	}
	char_converter_2(len_adjust, len, num, buf);
}

void		remove_spc(char *buf)
{
	char		*p;

	p = buf;
	while (*buf != '\0')
	{
		if (*buf != 32)
		{
			*p = *buf;
			p++;
		}
		buf++;
	}
	*p = '\0';
	while (*p != '\0')
	{
		*buf = *p;
		buf++;
		p++;
	}
	*buf = '\0';
}

char		*ft_fopen(void)
{
	int		fd;
	int		byt;
	char	*buf;

	fd = open("numbers.dict", O_RDONLY);
	buf = malloc(sizeof(char) * 4096);
	byt = read(fd, buf, 4096);
	buf[byt] = '\0';
	remove_spc(buf);
	close(fd);
	return (buf);
}

int			main(int argc, char *argv[])
{
	char		*buf;

	if (argc == 1)
		return (0);
	buf = ft_fopen();
	char_converter(argv[1], buf);
	write(1, "\n", 1);
	return (0);
}
