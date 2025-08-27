











#include "../includes/ft_rush.h"

int		add_print_str(char *nums, t_dict *dict, char *strs)
{
	char	*print_str;
	int		i;
	int		res;

	res = 0;
	i = 0;
	print_str = find_number(nums, dict);
	while (nums[i] && !print_str)
	{
		if (i == 0 && nums[i] != '0')
			res = add_hundred_number(nums[i], dict, strs);
		if (i == 1 && nums[i] != '0')
			res = add_ten_number(&nums[i], dict, strs);
		if (res)
			return (1);
		i++;
		print_str = find_number(&nums[i], dict);
	}
	if (!print_str)
		return (1);
	ft_strcat(strs, print_str);
	return (0);
}

int		concat_print_str(char *numstr, t_dict *dict, char *strs, char *adj_num)
{
	int		len;
	char	nums[4];
	int		res;

	len = ft_strlen(numstr);
	ft_strncpy(nums, numstr, 4);
	if (is_hundred_number(nums) == 0)
	{
		add_hundred_number(nums[0], dict, strs);
		add_adjust_number(adj_num, dict, strs);
		return (0);
	}
	res = add_print_str(nums, dict, strs);
	if (res == 1)
		return (1);
	if (numstr[0] != '0')
		res = add_adjust_number(adj_num, dict, strs);
	return (res);
}

int		get_per_3_digits(char *numstr, t_dict *dict, char *strs, char *adj_num)
{
	int		len;
	int		res;
	char	nums[4];
	char	*num_cpy;
	char	adj_num_cpy[50];

	len = ft_strlen(numstr);
	init_str(adj_num_cpy, 50);
	ft_strcat(adj_num_cpy, adj_num);
	if (len > 3)
	{
		ft_strncpy(nums, numstr + len - 3, 3);
		nums[3] = '\0';
		num_cpy = ft_strdup(numstr);
		num_cpy[len - 3] = '\0';
		ft_strcat(adj_num_cpy, "000");
		res = get_per_3_digits(num_cpy, dict, strs, adj_num_cpy);
		free(num_cpy);
		if (res == 1)
			return (1);
		res = concat_print_str(nums, dict, strs, adj_num);
	}
	else
		res = concat_print_str(numstr, dict, strs, adj_num);
	return (res);
}

int		convert_print_str(char *numstr, char *strs, t_dict *dict)
{
	char	*print_str;
	char	adjust_num[50];
	int		res;

	init_str(strs, 10000);
	init_str(adjust_num, 50);
	adjust_num[0] = '1';
	if (ft_strcmp(numstr, "0") == 0)
	{
		print_str = find_number(numstr, dict);
		if (print_str == NULL)
			return (-1);
		ft_strcat(strs, print_str);
		return (0);
	}
	delete_zero(dict);
	res = get_per_3_digits(numstr, dict, strs, adjust_num);
	return (res);
}

int		main(int argc, char *argv[])
{
	char	str[10000];
	t_dict	*dict;

	if (is_arg_error(argc, argv) == 1)
		return (1);
	if (argc == 2)
		dict = get_dict(DICT_FILE_NAME);
	else
		dict = get_dict(argv[1]);
	if (dict == NULL)
	{
		ft_putstr(OUTPUT_DICT_ERR);
		return (1);
	}
	if (convert_print_str(argv[argc == 2 ? 1 : 2], str, dict) == 1)
	{
		ft_putstr(OUTPUT_DICT_ERR);
		return (1);
	}
	rtrim(str);
	ft_putstr(str);
	free(dict);
	return (0);
}
