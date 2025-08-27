











#include "rush02.h"

char	*read_line(int fd)
{
	int		i;
	char	*ret;

	i = 0;
	ret = (char*)malloc(MAX_LINE_WIDTH + 1);
	while ((read(fd, &ret[i], 1)))
	{
		g_eof = 0;
		if (i == MAX_LINE_WIDTH)
		{
			free(ret);
			g_read_error = 1;
			print_num_error_msg();
			return (0);
		}
		if (ret[i] == '\n')
		{
			ret[i] = 0;
			break ;
		}
		++i;
	}
	return (ret);
}

char	*read_num(void)
{
	int		i;
	char	*ret;

	i = 0;
	ret = (char*)malloc(MAX_INPUT_NUM_LEN + 1);
	while ((read(0, &ret[i], 1)))
	{
		if (i == MAX_INPUT_NUM_LEN)
		{
			free(ret);
			g_input_num_error = 1;
			print_num_error_msg();
			return (0);
		}
		if (ret[i] == '\n')
		{
			ret[i] = 0;
			break ;
		}
		++i;
	}
	return (trim_allocated_str(ret));
}
