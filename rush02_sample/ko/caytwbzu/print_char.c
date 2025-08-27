











void	count_char100(int digit3, int dict_size)
{
	int strlen;
	int tmp;
	char c_tmp[3];

	tmp = digit3 / 100;
	c_tmp[0] = tmp + 48;
	c_tmp[1] = 0;
	strlen = 1;
	ft_putstr(get_value(c_tmp, dict, dict_size, strlen));
	ft_putstr(" hundred ");
}

void	count_char20(int digit3, int dict_size)
{
	int strlen;
	char c_tmp[3];

	c_tmp[0] = (digit3 % 100) / 10 + 48;
	c_tmp[1] = 0 + 48;
	c_tmp[2] = 0;
	strlen = 2;
	ft_putstr(get_value(c_tmp, dict, dict_size, strlen));
	ft_putstr(" ");
	c_tmp[0] = digit3 % 10 + 48;
	c_tmp[1] = 0;
	strlen = 1;
	ft_putstr(get_value(c_tmp, dict, dict_size, strlen));
	ft_putstr(" ");
}

void	count_char20_10(int digit3, int dict_size)
{
	int strlen;
	int tmp;
	char c_tmp[3];

	tmp = digit3 % 100;
	c_tmp[0] = tmp / 10 + 48;
	c_tmp[1] = tmp % 10 + 48;
	c_tmp[2] = 0;
	strlen = 2;
	ft_putstr(get_value(c_tmp, dict, dict_size, strlen));
	ft_putstr(" ");
}

void	count_char10(int digit3, int dict_size)
{
	int strlen;
	char c_tmp[3];

	if (digit3 >= 1)
	{
		c_tmp[0] = digit3 % 10 + 48;
		c_tmp[1] = 0;
		c_tmp[2] = 0;
		strlen = 2;
		ft_putstr(get_value(c_tmp, dict, dict_size, strlen));
		ft_putstr(" ");
	}
}
