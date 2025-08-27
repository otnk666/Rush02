











#include "ft.h"

char	*conv_2digits(char *num_str)
{
	char *output;

	output = "\0";
	if (ft_atoi(num_str) < 21)
		output = conv_string(output, num_str);
	else
	{
		output = conv_string(output, ft_strcat(ft_strndup(num_str, 1), "0"));
		if (*(++num_str) != '0')
			output = cat_resize(output, conv_3digits(num_str));
	}
	return (output);
}

char	*conv_3digits(char *num_str)
{
	char *output;
	char *p;

	output = "\0";
	if (ft_strlen(num_str) == 3)
	{
		if (*num_str != '0')
		{
			output = cat_resize(output, conv_3digits(ft_strndup(num_str, 1)));
			output = conv_string(output, "100");
		}
		p = ++num_str;
		if (ft_strcmp(p, "00") == 0)
			return (output);
		else if (*p == '0')
			return (cat_resize(output, conv_3digits(++num_str)));
		else
			return (cat_resize(output, conv_3digits(num_str)));
	}
	else if (ft_strlen(num_str) == 2)
		return (conv_2digits(num_str));
	else if (ft_strlen(num_str) == 1)
		return (conv_string(output, num_str));
	return ((void *)0);
}

char	*conv_thousands(int thousands)
{
	char	*raw_str;
	char	*output;

	if (thousands < 1)
		return (void *)0;
	output = "\0";
	raw_str = "\0";
	raw_str = cat_resize(raw_str, "1");
	while (thousands > 0)
	{
		raw_str = cat_resize(raw_str, "000");
		thousands--;
	}
	output = conv_string(output, raw_str);
	return (output);
}
