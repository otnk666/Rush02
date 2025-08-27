











#include <unistd.h>
#include "ft_library.h"

int		ft_error(void)
{
	write(1, "Error\n", 6);
	return (0);
}

int		ft_is_numeric(char *str)
{
	int i;

	i = 0;
	while (str[i] != '\0')
	{
		if (!(('0' <= str[i]) && (str[i] <= '9')))
		{
			return (0);
		}
		i++;
	}
	return (1);
}

int		main(int argc, char *argv[])
{
	char	*file;

	if (argc == 2 && ft_is_numeric(argv[1]) == 1)
	{
		file = "numbers.dict";
		ft_digitize(argv[1], file);
	}
	else if (argc == 3 && ft_is_numeric(argv[2]) == 1)
	{
		file = argv[1];
		ft_digitize(argv[2], file);
	}
	else
	{
		ft_error();
		return (0);
	}
}
