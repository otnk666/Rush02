











#include "ft_rush.h"

void error(void)
{
	write(1, "Error", 5);
	write(1, "\n", 1);
}

int	number_check(char *str)
{
	int i;


	i = 0;
	while (str[i] != '\0')
	{
		if (!(str[i] >='0' && str[i] <= '9'))
		{
		}
		i++;
	}
	return (1);
}

int	main(int argc, char *argv[])
{
	if (argc <= 3)
	{
		
		if (argc == 2)
		{
			if (!number_check)
			{
				error();
				return (1);
			}
			else
			{
				ft_search(argv[2]);
			}
		}
		else if (argc == 3)
		{
			ft_rewrite(argv[3]);
		}
		else
		{
			error();
			return (1);
		}
	}
	return (0);
}