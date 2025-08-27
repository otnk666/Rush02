











#include <unistd.h>

void	dict(void);

int	ft_putchar(char *str)
{
	int	i;

	i = 0;
	while (str[i] != ':' && str[i] == 0)
		i++;
	while (str[i] > 0)
	{
		i++;
		if (str[i] != ' ')
		{
			while (str[i] > 0)
			{
				write(1, &str[i], 1);
				i++;
			}
			return (0);
			}
	}
	dict();
	return (0);
}

int	main(void)
{
	char	tako[] = {"0 z;;  :ero"};

	ft_putchar(tako);
	return (0);
}

