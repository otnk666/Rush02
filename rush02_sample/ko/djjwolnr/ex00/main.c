











#include "rush.h"

void	main2(char *numchar, char *dicfile)
{
	t_dic *pd;

	if (ft_str_is_numeric(numchar))
	{
		pd = init_dic(dicfile);
		if (pd != 0)
		{
			if (ft_strcmp(numchar, "0") == 0)
				ft_putstr(pd[0].words);
			ft_putstr(ft_delspace(convert(pd, numchar, 0)));
			free(pd);
		}
	}
	else
		ft_putstr("Error");
	write(1, "\n", 1);
	return ;
}

int		main(int argc, char **argv)
{
	char	dicfile[100];
	char	numchar[100];

	if (argc == 2)
	{
		ft_strcpy(dicfile, "numbers.dict");
		ft_strcpy(numchar, argv[1]);
	}
	else if (argc == 3)
	{
		ft_strcpy(dicfile, argv[1]);
		ft_strcpy(numchar, argv[2]);
	}
	else
	{
		ft_putstr("Error\n");
		return (0);
	}
	main2(numchar, dicfile);
	return (0);
}
