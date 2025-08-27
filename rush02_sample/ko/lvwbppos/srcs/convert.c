











#include <unistd.h>
#include "rush.h"
#include "ft.h"

void	convert_digits_to_string(char *num_str)
{
	int		len;
	int		thousands;
	char	*nums;
	int		digits;
	char	*output;

	output = "\0";
	len = ft_strlen(num_str);
	thousands = (len % 3 == 0) ? (len / 3 - 1) : len / 3;
	while (*num_str)
	{
		digits = (ft_strlen(num_str) % 3 == 0) ? 3 : ft_strlen(num_str) % 3;
		nums = ft_strndup(num_str, digits);
		if (ft_strcmp(nums, "000") != 0)
		{
			output = cat_resize(output, conv_3digits(nums));
			if (thousands > 0)
				output = cat_resize(output, conv_thousands(thousands));
		}
		num_str = num_str + digits;
		thousands--;
	}
	output[ft_strlen(output) - 1] = '\0';
	ft_putstr(output);
	write(1, "\n", 1);
}

char	*conv_string(char *output, char *raw_str)
{
	char	*converted;

	converted = get_convert_num(raw_str, ft_strlen(raw_str));
	output = cat_resize(output, converted);
	output = cat_resize(output, " ");
	return (output);
}
