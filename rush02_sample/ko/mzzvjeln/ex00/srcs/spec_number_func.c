











#include "../includes/ft_rush.h"

int	add_adjust_number(char *numstr, t_dict *dict, char *strs)
{
	int		len;
	char	*print_str;

	if (ft_strcmp(numstr, "1") != 0)
	{
		len = ft_strlen(strs);
		if (strs[len - 1] != ' ')
			ft_strcat(strs, " ");
		print_str = find_number(numstr, dict);
		if (!print_str)
			return (1);
		ft_strcat(strs, print_str);
		ft_strcat(strs, " ");
	}
	return (0);
}

int	is_hundred_number(char *numstr)
{
	int	len;

	len = ft_strlen(numstr);
	if (len != 3)
		return (1);
	if (numstr[0] != '0' && numstr[1] == '0' && numstr[2] == '0')
		return (0);
	return (1);
}

int	add_hundred_number(char num, t_dict *dict, char *strs)
{
	char	nums1[2];
	char	*print_str;
	int		res;

	init_str(nums1, 2);
	nums1[0] = num;
	print_str = find_number(nums1, dict);
	if (!print_str)
		return (1);
	ft_strcat(strs, print_str);
	res = add_adjust_number("100", dict, strs);
	return (res);
}

int	add_ten_number(char *nums, t_dict *dict, char *strs)
{
	char	nums10[3];
	char	*print_str;

	init_str(nums10, 3);
	nums10[0] = nums[0];
	nums10[1] = '0';
	print_str = find_number(nums10, dict);
	if (!print_str)
		return (1);
	ft_strcat(strs, print_str);
	if (nums[1] != '0')
		ft_strcat(strs, " ");
	return (0);
}
