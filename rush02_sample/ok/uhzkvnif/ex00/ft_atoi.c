











#include <unistd.h>

int	ft_atoi(char *key, int size)
{
	int num;
	int i;

	if (size == 0)
		size = 3;
	num = 0;
	i = -1;
	while (++i < size)
		num = num * 10 + key[i] - '0';
	return (num);
}
