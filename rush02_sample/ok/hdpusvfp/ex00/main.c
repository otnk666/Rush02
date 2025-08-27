











#include <stdlib.h>
#include "ft.h"
#include "dictionary.h"
#include "set3_arr.h"
#include "convert_english.h"
#include "lookup_dictionary.h"

void	free_struct(t_dic *p)
{
	int i;

	i = 0;
	while (p[i].value != 0)
	{
		free(p[i].key);
		free(p[i].value);
		i++;
	}
	free(p[i].key);
	free(p[i].value);
	free(p);
}

int		main(int argc, char *argv[])
{
	t_dic	*dic;
	int		*arr;
	int		num;

	if (argc == 2 || argc == 3)
		dic = get_dic(argc == 2 ? "numbers.dict" : argv[1]);
	else
	{
		ft_putstr("Error\n");
		return (1);
	}
	if (dic == 0)
	{
		ft_putstr("Dict Error\n");
		return (1);
	}
	num = set3_arr(argc == 2 ? argv[1] : argv[2], &arr);
	if (num == -1)
		ft_putstr("Error\n");
	else if (convert_english(arr, num, dic) == -1)
		ft_putstr("Dict Error\n");
	free(arr);
	free_struct(dic);
	return (0);
}
