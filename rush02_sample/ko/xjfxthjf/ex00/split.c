











#include <unistd.h>

extern char	*g_dict[];

int		say(char str[4], int len, int *count, int islast);

int		ft_strlen(char *str)
{
	int len;

	len = 0;
	while (*str != '\0')
	{
		len++;
		str++;
	}
	return (len);
}

int		j_starts(int strlen)
{
	if (strlen % 3 == 2)
		return (1);
	else if (strlen % 3 == 1)
		return (2);
	else
		return (0);
}

void	split(char *num, int is_pow_of_ten)
{
	int		loop[2];
	int		strlen;
	int		j_flag;
	int		count;
	char	numpart[4];

	strlen = ft_strlen(num);
	numpart[0] = '0';
	numpart[1] = '0';
	j_flag = 1;
	loop[0] = 0;
	count = 0;
	while (loop[0] < strlen)
	{
		numpart[3] = '\0';
		if ((loop[1] = (j_starts(strlen) * j_flag)) && j_flag)
			j_flag = 0;
		while (loop[1] < 3)
		{
			numpart[loop[1]++] = num[loop[0]++];
		}
		if (say(numpart, strlen, &count, loop[0] == strlen) && !is_pow_of_ten)
			write(1, " ", 1);
	}
	write(1, "\n", 1);
}
