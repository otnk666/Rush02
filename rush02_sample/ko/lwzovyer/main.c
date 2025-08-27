











#include "ft.h"

int		main(int argc, char **argv)
{
	char	*str;

	if (argc < 2 || argc > 3)
		return (0);
	if (argc == 2 || argc == 3)
	{
		if (!is_valid_positive_number(argc == 2 ? argv[1] : argv[2]))
		{
			ft_putstr_with_new_line("Error");
			return (0);
		}
		initialize(argc == 2 ? "numbers.dict" : argv[1]);
		set_g_str(argc == 2 ? argv[1] : argv[2], 0);
	}
	if (g_dict_err)
	{
		ft_putstr_with_new_line("Dict Error");
		return (0);
	}
	ft_putstr_with_new_line(g_str);
	return (0);
}
