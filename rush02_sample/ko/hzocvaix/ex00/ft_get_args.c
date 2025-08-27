











#include "ft.h"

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

char	*check_arg(int argc, char **argv)
{
	int		i;
	char	*arg;

	if (!(argc == 2 || argc == 3))
	{
		write_error();
		return (NULL);
	}
	if (argc == 2)
		arg = argv[1];
	if (argc == 3)
		arg = argv[2];
	i = 0;
	if (arg[i] == '0' && arg[i + 1] != '\0')
		return (write_error());
	while (arg[i] >= '0' && arg[i] <= '9')
		i++;
	if (arg[i] != '\0')
		return (write_error());
	if (i >= 40)
		return (write_dict_error());
	return (arg);
}

char	*input_dic(int argc, char **argv)
{
	char *path;

	if (argc == 2)
		path = "numbers.dict";
	if (argc == 3)
		path = argv[1];
	return (path);
}

int		main(int argc, char *argv[])
{
	char	*num;
	char	*path;
	char	buf[BUFSIZE];
	t_dict	*dictionary;
	char	*str;

	num = check_arg(argc, argv);
	if (num == NULL)
		return (0);
	path = input_dic(argc, argv);
	str = make_str(buf, path);
	if (str == NULL)
		return (0);
	dictionary = make_dict(str);
	if (dictionary == NULL)
	{
		write_dict_error();
		return (0);
	}
	translate(dictionary, num, ft_strlen(num));
	free(str);
	free(dictionary);
	return (0);
}
