











#include <unistd.h>

void	dict(void)
{
	int	i;
	char *dict = {"Dict Error"};

	i = 0;
	while (dict[i] > 0)
	{
		write(1, &dict[i], 1);
		i++;
	}
	write(1, "\n", 1);
}
