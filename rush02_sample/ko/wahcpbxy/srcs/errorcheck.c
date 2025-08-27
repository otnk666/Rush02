











#include <unistd.h>

int	main(int argc, char *argv[])
{
	int i;

	if (argc == 2)
	{
		i = 0;
		while (argv[1][i] != '\0')
		{
			if (!(argv[1][i] >= '0' && argv[1][i] <= '9'))
				write(1, "Error", 5);
			++i;
		}
	}
	else if (argc == 3)
	{
		i = 0;
		while (argv[2][i])
		{
			if (!(argv[2][i] >= '0' && argv[2][i] <= '9'))
				write(1, "Error", 5);
			++i;
		}
	}
	else
		write(1, "Error", 5);
	return (0);
}
