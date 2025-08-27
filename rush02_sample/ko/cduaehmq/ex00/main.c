











#include "main.h"

int	main(int argc, char *argv[])
{
	char	path[256];
	char	num[256];
	char	**dict;

	if (ft_check_arguments(argc, argv))
	{
		ft_set_arguments(argc, argv, path, num);
		ft_putarray(num);
		ft_putarray(path);
		if (!(dict = (char **)malloc(sizeof(char*) * ft_count_line(path))))
			return (0);
		if (!(dict = ft_check_dictionnary(path, dict)))
		{
			ft_read_dictionnary(path);
		}
		ft_put_dict(dict, path);
	}
	return (0);
}
