











#include "ft_rush.h"

void	free_struct(t_dict *dict, int length)
{
	int		i;

	i = 0;
	while (i < length)
	{
		free(dict[i].number);
		free(dict[i].data);
		i++;
	}
	free(dict);
}

void	free_array(char **array, int length)
{
	int		i;

	i = 0;
	while (i < length)
	{
		free(array[i]);
		i++;
	}
	free(array);
}

void	in2control(char *s1)
{
	t_dict		*dict;
	int			d_length;
	char		**number;
	int			num_length;

	num_length = 0;
	if (innum_err_chk(s1) || indic_err_chk(DEF_DICT))
		return ;
	d_length = dict_len(DEF_DICT);
	if (d_length <= 0)
		return (ft_putstr(DICT_ERR_MSG));
	dict = (t_dict *)malloc(sizeof(t_dict) * (d_length + 1));
	dict_data_input(dict, DEF_DICT, d_length);
	if (same_check_str(dict, d_length))
		return ;
	number = input_dup(s1, &num_length);
	if (numcheck(dict, number, d_length, num_length))
		return (ft_putstr(ERR_MSG));
	search_d(dict, number, d_length, num_length);
	free_array(number, num_length);
	free_struct(dict, d_length);
}

void	in3control(char *s1, char *s2)
{
	t_dict		*dict;
	int			d_length;
	char		**number;
	int			num_length;

	num_length = 0;
	d_length = 0;
	if (indic_err_chk(s1) || innum_err_chk(s2))
		return ;
	d_length = dict_len(s1);
	if (d_length <= 0)
		return (ft_putstr(DICT_ERR_MSG));
	dict = (t_dict *)malloc(sizeof(t_dict) * (d_length + 1));
	dict_data_input(dict, s1, d_length);
	if (same_check_str(dict, d_length))
		return ;
	number = input_dup(s2, &num_length);
	if (numcheck(dict, number, d_length, num_length))
		return (ft_putstr(ERR_MSG));
	search_d(dict, number, d_length, num_length);
	free_array(number, num_length);
	free_struct(dict, d_length);
}

int		main(int argc, char **argv)
{
	if (argc == 2)
		in2control(argv[1]);
	else if (argc == 3)
		in3control(argv[1], argv[2]);
	else
		ft_putstr(ERR_MSG);
	return (0);
}
