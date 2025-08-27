











#include "const.h"
#include "display.h"
#include "string.h"

struct
{
	char *key;
	char *value;
}dict[81];

void	convert(char *dict_data, char *str_num)
{
	int		size;
	int		i;
	int		data_size;
	int		cnt;
	char	**data;

	data = ft_split(dict_data);
	size = 0;
	i = 0;
	while (data[size] != '\0')
	{
		if (size % 2 == 0)
			dict[i].key = data[size];
		size++;
		if (size % 2 == 1)
			dict[i].value = data[size];
		size++;
		i++;
	}
	data_size = i;
	cnt = 0;
	while (cnt < data_size)
	{
		if (ft_strcmp(str_num, dict[cnt].key) == 0)
		{
			printf("%s\n", dict[cnt].value);
			break;
		}
		cnt++;
	}
}

void	hundred_spilit(char *dest)
{
	int		i;
	int		n;
	int		cnt;
	char	covnum[2];

	i = 0;
	n = 28;
	while (dest[i] != '\0')
	{
		cnt = 0;
		while (cnt < n)
		{
			if(ft_strcmp(&dest[0], dict[cnt].key) == 0)
			{
				ft_putstr(dict[cnt].value);
			}
			cnt++;
		}
		cnt = 0;
		covnum[0] = dest[1];
		covnum[0] = '0';
		while (cnt < n)
		{
			if(ft_strcmp(covnum, dict[cnt].key) == 0 && dest[1] > 1)
				ft_putstr(dict[cnt].key);
			cnt++;
		}
		cnt = 0;
		while (cnt < n)
		{
			if(ft_strcmp(&dest[2], dict[cnt].key) == 0)
				ft_putstr(dict[cnt].value);
			cnt++;
		}
	}
}

void	first_spilit(char *dest, int len)
{
	int		n;
	int		cnt;
	char	covnum[2];

	n = 28;
	if (len % 3 == 0)
	{
		hundred_spilit(dest);
	}
	cnt = 0;
	while (cnt < n)
	{
		if (len % 3 == 1)
		{
			if(ft_strcmp(&dest[0], dict[cnt].key) == 0)
				ft_putstr(dict[cnt].value);
		}
	}
	if (len % 3 == 2)
	{
		cnt = 0;
		covnum[0] = dest[1];
		covnum[0] = '0';
		while (cnt < n)
		{
			if(ft_strcmp(covnum, dict[cnt].key) == 0 && dest[0] > 1)
				ft_putstr(dict[cnt].key);
		}
		cnt = 0;
		while (cnt < n)
		{
			if(ft_strcmp(&dest[1], dict[cnt].key) == 0)
				ft_putstr(dict[cnt].value);
		}
	}
}

void	all_split(char *str)
{
	int keta;
	int num;
	int i;
	int len;
	char three_digits[3];
	
	len = ft_strlen(str);
	keta = len / 3;
	num = len % 3;
	if (len % 3 == 0)
		keta = keta - 1;
	first_spilit(str, len);
	i = 0;
	while(keta > 0)
	{
		ft_putstr(dict[28 + keta].value);
		while (i < 3)
		{
			if (num == 0)
				three_digits[i] = str[num + 3 + i];
			if (num == 1)
				three_digits[i] = str[num + 1 + i];
			if (num == 2)
				three_digits[i] = str[num + 2 + i];
			i++;
		}
		hundred_spilit(three_digits);
		keta--;
	}
}
