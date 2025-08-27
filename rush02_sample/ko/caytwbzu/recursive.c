











int		ft_strncmp(const char *s1, const char *s2, size_t n)
{
	size_t				i;
	const unsigned char	*s1_c;
	const unsigned char	*s2_c;

	i = 0;
	s1_c = (unsigned char *)s1;
	s2_c = (unsigned char *)s2;
	while (s1_c[i] != '\0' && s2_c[i] != '\0' && i < n)
	{
		if (s1_c[i] != s2_c[i])
			return (s1_c[i] - s2_c[i]);
		i++;
	}
	if (s1_c[i] != s2_c[i] && i != n)
		return (s1_c[i] - s2_c[i]);
	return (0);
}

char	*get_value (char *src_key, int dict_size, int length)
{
	int j;

	j = -1;
	while (++j < dict_size)
		if (ft_strncmp(src_key, dict[j].key, length) == 0)
			return dict[j].value;
	return "";
}

void	print_c(int digit3, int true_length, int dict_size)
{
	int i;
	
	if (digit3 / 100 > 0)
		count_char100(digit3, dict_size, dict);
	digit3 = digit3 % 100;
	if (100 > digit3 && digit3 > 20)
		count_char20(digit3, dict_size, dict);
	else if (20 >= digit3 && digit3 >= 10)
		count_char20_10(digit3, dict_size, dict);
	else if (digit3 != 0)
		count_char10(digit3, dict_size, dict);
	else if (digit3 == 0 && true_length == 1)
		ft_putstr(get_value ("0", dict, dict_size, 1));
	
	i = -1;
	
}

void	print_illion(int illion)
{
	int i;
	char c[40];

	if (illion > 0)
	{
		i = -1;
		c[0] = '1';
		while (++i < illion)
		{
			c[i * 3 + 1] = '0';
			c[i * 3 + 2] = '0';
			c[i * 3 + 3] = '0';
		}
		c[--i * 3 + 4] = '\0';
		ft_putstr(get_value (c, dict, 38, ft_strlen(c)));
		ft_putstr(" ");
	}
}

void	f(char* input_n, int length, int true_length, int illion)
{
	int input_i;
	char c[4];

	c[0] = true_length > 2 ? input_n[true_length - illion * 3 - 3] : '0';
	c[1] = true_length > 1 ? input_n[true_length - illion * 3 - 2] : '0';
	c[2] = input_n[true_length - illion * 3 - 1];
	input_i = ft_atoi(c);

	if ( length < true_length - 3)
	{
		f(input_n, length + 3, true_length, illion + 1, dict);
	}
	ft_putstr(get_value (c, dict, 38, 3));
	print_c(ft_atoi(c), true_length, 38, dict);
	print_illion(illion, dict);
}