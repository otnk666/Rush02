











#include "search_dict.h"
#include "ft_chars.h"
#include "ft_put_all_numbers.h"
#include "check_dict.h"

int		f_strlen(char *str)
{
	int		i;

	i = 0;
	while (str[i] != '\0')
		i++;
	return (i);
}

void	write_err(void)
{
	write(1, "Error\n", 6);
}

int		vali(char *str, int len)
{
	int	i;

	i = 0;
	if (len >= 2 && str[0] == '0')
		return (0);
	while (str[i] != '\0')
	{
		if (str[i] < '0' || '9' < str[i])
			return (0);
		i++;
	}
	return (1);
}

int		free_memory(void *ptr)
{
	if (ptr != NULL)
		free(ptr);
	return (1);
}

int		main(int argc, char **argv)
{
	char	*str;
	int		len;

	len = f_strlen(argv[1]);
	if (!(str = (char *)malloc(sizeof(char) * (len + 1))))
		return (0);
	str = argv[1];
	if (argc == 2)
	{
		if (!check_dict("dictionary") && free_memory(str))
			return (0);
		(vali(str, len) ? ft_put_all_numbers(str, "dictionary") : write_err());
	}
	else if (argc == 3)
	{
		if (!check_dict(argv[1]) && free_memory(str))
			return (0);
		str = argv[2];
		ft_put_all_numbers(str, argv[1]);
	}
	else
		write_err();
	return (0);
}
