











#include <unistd.h>
#include <fcntl.h>
#include <string.h>
#include <stdlib.h>
#include <stdio.h>

int		is_white_space(char c);
int		minus_sign_check(char *str);
char	*ft_strstr(char *str, char *to_find);
int		ft_strlen(char *str);
char	*ft_strcpy(char *dest, char *src);

char	*search_dict(char *dict, int arglen, int size)
{
	// 桁数を受け取って対応する文字列を返す
	char	*want_row;
	char	key[100];
	char	*value;
	int		i;
	value = (char *)malloc(size);  // tunoadd
	key[0] = '\n';
	key[1] = '1';
	i = 2;
	while (i <= ((arglen-1) / 3) * 3 + 1)
	{
		key[i] = '0';
		i++;
	}
	key[i] = 0x00;
	want_row = ft_strstr(dict, key);
	if (want_row != NULL)
	{
		want_row = ft_strstr(want_row, ":");
		want_row++;
		while (is_white_space(*want_row))
			want_row++;
		i = 0;
		while (*want_row != '\n')
		{
			value[i] = *want_row;
			want_row++;
			i++;
			if (*want_row == '\n')
			{
				value[i] = 0x00;
				break;
			}
		}
	}
	return (value);
}
void	digits_name(char *arg, char *dict, int size)
{
	char *temp;
	// 入力Valueを受け取って桁数をsearch_dictに渡す
	int arglen;
	arglen = ft_strlen(arg);
	if (arglen < 4)
		return ;
	temp = search_dict(dict, arglen, size);
	//printf("search_dict=%s",temp);
	write(1, " ", 1);
	write(1, temp, sizeof(temp));
	write(1, " ", 1);
	free(temp); // tunoadd
	
	return ;
}
void less_three_digits(char *write_num, int digits, char	*buf)
{
	char	*want_row;
	int i;
	i = digits / 3;
	if (digits <= 0)
		return;
	if (digits % 3 == 0)
	{
		if(write_num[0] != '0')
		{
			char a[] = {write_num[0], '\0'};
			less_three_digits(a, 1, buf);
			write(1, " hundred", 8);
		}
	}
	if (digits % 3 == 2 && '2' <= write_num[0] && write_num[0] <= '9' && '0' != write_num[1])
	{
		char a[] = {write_num[0], '0','\0'};
		less_three_digits(a, digits, buf);
		want_row = ft_strstr(buf, write_num);
		if (want_row != NULL)
		{
			want_row = ft_strstr(want_row, ":");
			while (is_white_space(*(++want_row)))
				;
			while (*want_row != '\n')
				write(1, want_row++, 1);
		}
	}
	if (digits % 3 == 2)
	{
		if (write_num[0] == '0' && write_num[1] == '0' )
		{
			want_row =NULL;
		}
		else if (write_num[0] == '0')
		{
			char a[] = {write_num[1],'\0'};
			want_row = ft_strstr(buf, a);
		}
		else
			want_row = ft_strstr(buf, write_num);
		if (want_row != NULL)
		{
			want_row = ft_strstr(want_row, ":");
			while (is_white_space(*(++want_row)))
				;
			while (*want_row != '\n')
				write(1, want_row++, 1);
		}
	}
	if (digits % 3 == 1)
	{
		char a[] = {write_num[0],'\0'};
		want_row = ft_strstr(buf, a);
		if (want_row != NULL)
		{
			want_row = ft_strstr(want_row, ":");
			while (is_white_space(*(++want_row)))
				;
			while (*want_row != '\n')
				write(1, want_row++, 1);
		}
	}
	if ((digits % 3 == 0 ||((digits % 3 == 2 && '2' <= write_num[0] && write_num[0] <= '9') && '0' != write_num[1])) || i > 0)
	{
		write(1, " ", 1);
		//printf("write_num=%s,buf=%s",write_num,buf);
		less_three_digits(&write_num[1], digits - 1, buf);
	}
}
void	search_num(int argc, char **argv)
{
	char	buf[30000];
	int		fd;
	int		i;
	int		j;
	int		size;
	char	*want_row;
	int		first_digit;
	i = 1;
	j = 0;
	while (i < argc)
	{
		if ((fd = open("numbers.dict.txt", O_RDONLY)) == -1)
		{
			write(2, "Dict Error\n", 11);
			return ;
		}
		while ((size = read(fd, buf, 30000)))
		{
			if (size == -1)
			{
				write(2, "Dict Error\n", 11);
				return ;
			}
			//printf("argv[1]=%s", argv[1]);
			first_digit = ft_strlen(argv[1]) % 3;
			j = ft_strlen(argv[1]) / 3;
			//printf("argv[1]=%s,first_digit=%d", argv[1],first_digit);
			if (first_digit == 0)
			{
				//printf("露おった");
				char a[] = {argv[1][0], argv[1][1], argv[1][2],'\0'};
				less_three_digits(a, 3, buf);
				digits_name(argv[1], buf, size);
				argv[1] = &argv[1][3];
				j--;
			}
			if (first_digit == 1)
			{
				char a[] = {argv[1][0], '\0'};
				less_three_digits(a, first_digit, buf);
				digits_name(argv[1], buf, size);
				argv[1] = &argv[1][first_digit];
			}
			if (first_digit == 2)
			{
				char a[] = {argv[1][0],argv[1][1],'\0'};
				less_three_digits(a, first_digit, buf);
				digits_name(argv[1], buf, size);
				argv[1] = &argv[1][first_digit];
			}
			while (j != 0)
			{
				char a[] = {argv[1][0], argv[1][1], argv[1][2],'\0'};
				less_three_digits(a, 3, buf);
				digits_name(argv[1], buf, size);
				argv[1] = &argv[1][3];
				j--;
			}
			//less_three_digits(argv[1], ft_strlen(argv[1]), buf);
		}
		close(fd);
		i++;
	}
}

int		main(int argc, char **argv)
{
	if (argc < 2 || minus_sign_check(argv[1]) < 0)
		write(1, "Error\n", 11);
	else if (argc == 2)
		search_num(argc, argv);
	return (0);
}
