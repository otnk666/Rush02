











#include "ft_dic.h"
#include <stdio.h>

/*
** define macros
*/

#define ERR_MSG "Error\n"
#define ERR_DIC "Dict Error\n"

/*
** define functions
*/

void	ft_putstr(char *str);

/*
** main
*/

int		main(int argc, char *argv[])
{
	char val[SIZE_VAL];

	if ((argc < 2 || 3 < argc) ||
	(0 == argv[1][0] || (argc == 3 && 0 == argv[2][0])))
	{
		ft_putstr(ERR_MSG);
		return (0);
	}
	if (argc == 2 && 0 == ft_is_keyval(argv[1], val))
	{
		ft_putstr(ERR_DIC);
		return (0);
	}
	else if (argc == 3)
	{
		return (0);
	}
	ft_putstr(val);
	ft_putstr("\n");
	return (0);
}
