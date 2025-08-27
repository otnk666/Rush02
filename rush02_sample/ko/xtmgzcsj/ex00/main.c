











#include "rush02.h"

int		is_all_int(char *str)
{
	int	i;

	i = 0;
    if(str[i] == '\0')
        return (1);
	while (str[i] != '\0')
	{
		if (!(str[i] >= '0' && '9' >= str[i]))
        {
			return (1);
        }
        i++;
	}
	return (0);
}

int		is_error(int argc, char *argv[])
{
	int	file;

	if (!(argc == 2 || argc == 3)
		|| (argc == 2 && is_all_int(argv[1]))
		|| (argc == 3 && is_all_int(argv[2]))
		|| (argc == 2 && (ft_strlen(argv[1]) >= 38))
		|| (argc == 3 && (ft_strlen(argv[2]) >= 38)))
	{
		write(1, "Error\n", 6);
		return (1);
	}
	else if (argc == 3)
	{
		file = open(argv[1], O_RDONLY);
		if (file < 0)
		{
			write(1, "Dict Error\n", 11);
			close(file);
			return (1);
		}
	}
	return (0);
}

void	load_dict(char *str, char *file)
{
	int		count;
	char	*dummy_str;
	int		size;

	count = 0;
	open_file(file);
	dummy_str = (char *)malloc(sizeof(char *) * ft_strlen(str) + 2);
	fill_zero(str, dummy_str);
	while (dummy_str[count] != '\0')
		count++;
	size = count / 3;
	size = ((count % 3) != 0) ? (size + 1) : size;
	function(dummy_str, size);
	free(dummy_str);
}

int		main(int argc, char *argv[])
{
	char	*str;
	char	*file;

	str = NULL;
	file = NULL;
	if (is_error(argc, argv))
    {
		return (1);
    }
	if (argc == 2)
	{
		str = argv[1];
		file = "numbers.dict";
	}
	else if (argc == 3)
	{
		str = argv[2];
		file = argv[1];
	}
	else
		write(1, "Error\n", 6);
	load_dict(str, file);
	return (1);
}
