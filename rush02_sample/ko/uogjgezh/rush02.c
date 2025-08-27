











#include <unistd.h>
#include <stdlib.h>
#include <fcntl.h>

#include <stdio.h>

#define	MAX(x, y) (((x) > (y)) ? (x) : (y))

typedef struct	s_dict
{
	char *key;
	char *value;
}				t_dict;

void	error(void)
{
	write(1, "Dict Error\n", 11);
}

int		is_in(char c, char *str)
{
	while (*str)
	{
		if (c == *str)
			return (1);
		str++;
	}
	return (0);
}

int		strlen2(char *str, char *sep)
{
	int i;

	i = 0;
	while (!is_in(str[i], sep) && str[i] != '\0')
		i++;
	return (i);
}

char	*strcpy_with_sep(char *dest, char *src, char *sep)
{
	int i;

	i = 0;
	while (!is_in(src[i], sep) && src[i] != '\0')
	{
		dest[i] = src[i];
		i++;
	}
	dest[i] = '\0';
	return (dest);
}

char	**str_split(char *str, char *sep)
{
	int i;
	int cnt;
	char **strs;

	i = 0;
	cnt = 0;
	while (str[i])
	{
		if ((i == 0 && !is_in(str[i], sep)) ||
			(i > 0 && is_in(str[i - 1], sep) && !is_in(str[i], sep)))
			cnt++;
		i++;
	}
	strs = (char **)malloc(sizeof(char *) * (cnt + 1));
	i = 0;
	cnt = 0;
	while (str[i])
	{
		if ((i == 0 && !is_in(str[i], sep)) ||
			(i > 0 && is_in(str[i - 1], sep) && !is_in(str[i], sep)))
		{
			strs[cnt] = (char *)malloc(sizeof(char) * (strlen2(str + i, sep) + 1));
			strcpy_with_sep(strs[cnt], str + i, sep);
			cnt++;
		}
		i++;
	}
	strs[cnt] = 0;
	return (strs);
}

// direction
//  0: both
// -1: left
// +1: right
char *strip(char *str, int direction)
{
	int i;
	int j;
	int k;

	if (direction == -1 || direction == 0)
	{
		i = 0;
		while (str[i] == ' ')
			i++;
		j = 0;
		k = i;
		while (j < strlen2(str, "") - i)
			str[j++] = str[k++];
		str[j] = '\0';
	}
	else if (direction == 1 | direction == 0)
	{
		i = strlen2(str, "") - 1;
		while (i >= 0)
		{
			if (str[i] == ' ')
				str[i] = '\0';
			i--;
		}
	}
	return (str);
}

void putstr(char *str)
{
	while (*str)
		write(1, str++, 1);
}

int strcmp2(char *str1, char *str2)
{
	int i;

	i = 0;
	while (str1[i] == str2[i] && str1[i] != '\0' && str2[i] != '\0')
		i++;
	return (str1[i] - str2[i]);
}

int put_value(t_dict *dict_arr, char *key)
{
	while ((*dict_arr).key != '\0')
	{
		if (strcmp2((*dict_arr).key, key) == 0)
		{
			putstr((*dict_arr).value);
			return (1);
		}
		dict_arr++;
	}
	return (0);
}

void	rush02(char *str, int depth, t_dict *dict_arr)
{
	// int i;
	int n_digit;
	int forward;
	char c;
	char digit[2];

	*digit = '0';

	if (strlen2(str, "") > 3 * depth)
		rush02(str, depth + 1, dict_arr);

	if (depth > 0)
	{
		c = '0' + depth;
		write(1, &c, 1);
		write(1, " ", 1);
		forward = MAX(0, strlen2(str, "") - 3 * depth);
		n_digit = strlen2(str, "") > 3 * depth ? 3 : 3 * depth - strlen2(str, "") + 1;
		write(1, str + forward, n_digit);
		write(1, " ", 1);

		if (n_digit == 3 && *(str + forward) != 0)
		{
			*digit = *(str + forward);
			// putstr(digit);
			put_value(dict_arr, digit);
			putstr(" ");
			put_value(dict_arr, "100");
		}
		if (n_digit >= 2 && *(str + forward + 1) != '0')
		{
			*digit = *(str + forward + 1);
			putstr(" ");
			put_value(dict_arr, digit);
			putstr(" ");
			put_value(dict_arr, "10");
		}
		if (n_digit >= 1 && *(str + forward + 2) != '0')
		{
			*digit = *(str + forward + 2);
			putstr(" ");
			put_value(dict_arr, digit);
			// putstr(" ");
			// put_value(dict_arr, "10");
		}

		write(1, "\n", 1);


	}
}

int		main(int argc, char *argv[])
{
	int i;
	int cnt;
	int fd;
	int size;
	char *dict_file;
	char *number_chars;
	char buf[1000];
	char **strs;
	char **keyvalue;
	t_dict *dict_arr;

	// char tmp[] = "12345678901234567890";

	if (argc == 2)
	{
		dict_file = "numbers.dict";
		number_chars = argv[1];
	}
	else if (argc == 3)
	{
		dict_file = argv[1];
		number_chars = argv[2];
	}
	else
	{
		error();
		return (1);
	}

	if ((fd = open(dict_file, O_RDONLY)) == -1)
	{
		error();
		return (1);
	}
	if ((size = read(fd, buf, 1000)) == -1)
	{
		error();
		return (1);
	}
	buf[size] = '\0';
	// printf("%d\n", size);
	// printf("%s\n", buf);

	strs = str_split(buf, "\n");
	i = 0;
	while (strs[i])
	{
		// printf("%s\n", strs[i]);
		i++;
	}
	cnt = 0;
	while (strs[cnt])
		cnt++;
	dict_arr = (t_dict *)malloc(sizeof(t_dict) * (cnt + 1));
	i = 0;
	while (i < cnt)
	{
		keyvalue = str_split(strs[i], ":");
		dict_arr[i].key = strip(keyvalue[0], 1);
		dict_arr[i].value = strip(keyvalue[1], -1);
		// printf("'%s' '%s'\n", dict_arr[i].key, dict_arr[i].value);
		i++;
	}
	dict_arr[i].key = "";

	// ==== end of storing inputs to structure ====

	rush02(number_chars, 0, dict_arr);

	return (0);
}
