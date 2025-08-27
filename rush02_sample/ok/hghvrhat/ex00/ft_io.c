











#include "ft_io.h"

char	*write_error(void)
{
	write(2, "Error\n", 6);
	return (NULL);
}

char	*write_dict_error(void)
{
	write(2, "Dict Error\n", 11);
	return (NULL);
}

char	*get_number(int argc, char **argv)
{
	int		i;
	char	*nbr;

	if (argc > 3)
		return (write_error());
	nbr = argv[argc - 1];
	i = 0;
	if (nbr[i] == '0' && nbr[i + 1] != '\0')
		return (write_error());
	while (nbr[i] >= '0' && nbr[i] <= '9')
		i++;
	if (nbr[i] != '\0' || i >= 40)
		return (write_error());
	return (nbr);
}

char	*get_dict_name(int argc, char **argv)
{
	char *dict_name;

	if (argc > 3)
		return (write_error());
	if (argc == 2)
		dict_name = "numbers.dict";
	if (argc == 3)
		dict_name = argv[1];
	return (dict_name);
}
